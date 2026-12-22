# L20260902

간단한 2D 게임 엔진을 Actor, World, 입력 장치로 나누어 설계하는 C++ 실습입니다.

## Visual Studio에서 실행

1. Windows에서 Visual Studio와 **C++를 사용한 데스크톱 개발** 워크로드, Windows SDK를 설치합니다.
2. [`L20260902.sln`](./L20260902.sln)을 엽니다.
3. `Ctrl+Shift+B`로 빌드합니다. 빌드가 끝나면 `Ctrl+F5`로 실행하거나 `F5`로 디버거를 붙입니다.

## 처음 볼 파일

| 파일 | 역할 |
| --- | --- |
| [`main.cpp`](./main.cpp) | 프로그램 진입점과 실습 코드 |
| [`World.h`](./World.h) | 월드의 선언 |
| [`Actor.h`](./Actor.h) | Actor 타입 |
| [`InputDevice.h`](./InputDevice.h) | 입력 장치 선언 |
| [`tests/HeaderDesignTests.cpp`](./tests/HeaderDesignTests.cpp) | 헤더 설계 검증 코드 |

## 무엇을 확인할 수 있나요?

기본 브랜치의 `main.cpp`는 설계 메모 위주라 실행했을 때 게임 창이 뜨는 데모는 없습니다. 입력·틱·렌더 책임을 어떤 클래스에 나눴는지 소스와 테스트에서 확인하세요.
