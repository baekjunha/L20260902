#include <memory>
#include <type_traits>
#include <utility>

#include "../Actor.h"
#include "../InputDevice.h"
#include "../UnrealEngine.h"
#include "../World.h"

static_assert(!std::is_base_of_v<World, Actor>);

void CheckHeaderDesign(
    Actor& actor,
    World& world,
    InputDevice& inputDevice,
    UnrealEngine& engine)
{
    actor.SetPosition(1.0f, 2.0f);
    actor.Tick();
    actor.Render();

    world.AddActor(std::make_unique<Actor>());
    world.Tick();
    world.Render();

    inputDevice.Update();
    engine.ProcessInput();
    engine.Tick();
    engine.Render();
}
