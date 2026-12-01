# 🎨 Design Patterns

GoF(Gang of Four)의 **23개 고전 디자인 패턴** 중 [Refactoring.Guru](https://refactoring.guru/ko/design-patterns/catalog)가 다루는 22개 패턴을 목적별로 정리한 저장소입니다.

> 디자인 패턴은 소프트웨어 설계에서 반복되는 문제에 대한 **검증된 해결 청사진**입니다. 복사해서 쓰는 코드가 아니라, 문제를 푸는 *방법*입니다.

## 📚 목차

- [🏗️ 생성 패턴 (Creational)](#️-생성-패턴-creational)
- [🧩 구조 패턴 (Structural)](#-구조-패턴-structural)
- [🎭 행동 패턴 (Behavioral)](#-행동-패턴-behavioral)
- [📖 참고 자료](#-참고-자료)

---

## 🏗️ 생성 패턴 (Creational)

객체 생성 메커니즘을 제공해 **기존 코드의 유연성과 재사용성**을 높입니다.

| 패턴 | 의도 |
| --- | --- |
| [**Factory Method**](https://refactoring.guru/ko/design-patterns/factory-method)<br>팩토리 메서드 | 부모 클래스에서 객체 생성 인터페이스를 정의하고, 서브클래스가 생성할 객체의 타입을 결정한다. |
| [**Abstract Factory**](https://refactoring.guru/ko/design-patterns/abstract-factory)<br>추상 팩토리 | 구체 클래스를 지정하지 않고, 관련된 객체들의 **제품군**을 생성한다. |
| [**Builder**](https://refactoring.guru/ko/design-patterns/builder)<br>빌더 | 복잡한 객체를 **단계별로** 생성한다. 같은 과정으로 다른 표현을 만들 수 있다. |
| [**Prototype**](https://refactoring.guru/ko/design-patterns/prototype)<br>프로토타입 | 클래스에 의존하지 않고 기존 객체를 **복제**한다. |
| [**Singleton**](https://refactoring.guru/ko/design-patterns/singleton)<br>싱글턴 | 클래스의 인스턴스가 **하나만** 존재하도록 보장하고, 전역 접근점을 제공한다. |

## 🧩 구조 패턴 (Structural)

객체와 클래스를 **더 큰 구조로 조립**하면서도 구조의 유연성과 효율성을 유지합니다.

| 패턴 | 의도 |
| --- | --- |
| [**Adapter**](https://refactoring.guru/ko/design-patterns/adapter)<br>어댑터 | 호환되지 않는 인터페이스를 가진 객체들이 **협업**할 수 있게 한다. |
| [**Bridge**](https://refactoring.guru/ko/design-patterns/bridge)<br>브리지 | 큰 클래스를 **추상화와 구현**으로 분리해 각각 독립적으로 발전시킨다. |
| [**Composite**](https://refactoring.guru/ko/design-patterns/composite)<br>컴포지트 | 객체들을 **트리 구조**로 구성하고, 개별 객체처럼 다룰 수 있게 한다. |
| [**Decorator**](https://refactoring.guru/ko/design-patterns/decorator)<br>데코레이터 | 객체를 특수 래퍼 안에 넣어 **새로운 행동을 동적으로** 추가한다. |
| [**Facade**](https://refactoring.guru/ko/design-patterns/facade)<br>퍼사드 | 복잡한 라이브러리/프레임워크에 **단순화된 인터페이스**를 제공한다. |
| [**Flyweight**](https://refactoring.guru/ko/design-patterns/flyweight)<br>플라이웨이트 | 객체 간 **공통 상태를 공유**해 메모리 사용량을 줄인다. |
| [**Proxy**](https://refactoring.guru/ko/design-patterns/proxy)<br>프록시 | 다른 객체의 **대리자**를 두어 접근을 제어한다. |

## 🎭 행동 패턴 (Behavioral)

알고리즘과 객체 간 **책임 분배**, 의사소통을 다룹니다.

| 패턴 | 의도 |
| --- | --- |
| [**Chain of Responsibility**](https://refactoring.guru/ko/design-patterns/chain-of-responsibility)<br>책임 연쇄 | 요청을 **핸들러 체인**을 따라 전달한다. 각 핸들러가 처리하거나 다음으로 넘긴다. |
| [**Command**](https://refactoring.guru/ko/design-patterns/command)<br>커맨드 | 요청을 **독립 실행형 객체**로 변환해 인자 전달, 큐잉, 로깅, 실행 취소를 가능하게 한다. |
| [**Iterator**](https://refactoring.guru/ko/design-patterns/iterator)<br>이터레이터 | 내부 표현을 노출하지 않고 컬렉션의 요소를 **순회**한다. |
| [**Mediator**](https://refactoring.guru/ko/design-patterns/mediator)<br>미디에이터 | 객체 간 **직접 통신을 제한**하고 중재자를 통해서만 협력하게 한다. |
| [**Memento**](https://refactoring.guru/ko/design-patterns/memento)<br>메멘토 | 구현 세부 사항을 드러내지 않고 객체의 **이전 상태를 저장·복원**한다. |
| [**Observer**](https://refactoring.guru/ko/design-patterns/observer)<br>옵저버 | 한 객체의 이벤트를 **여러 객체에 구독·통지**하는 메커니즘을 정의한다. |
| [**State**](https://refactoring.guru/ko/design-patterns/state)<br>상태 | 내부 상태가 바뀔 때 객체의 **행동이 바뀌게** 한다. 마치 클래스가 바뀐 것처럼 보인다. |
| [**Strategy**](https://refactoring.guru/ko/design-patterns/strategy)<br>전략 | 알고리즘들을 **개별 클래스로 캡슐화**하고 서로 교체 가능하게 만든다. |
| [**Template Method**](https://refactoring.guru/ko/design-patterns/template-method)<br>템플릿 메서드 | 알고리즘의 **뼈대**를 부모 클래스에 두고, 일부 단계를 서브클래스가 재정의한다. |
| [**Visitor**](https://refactoring.guru/ko/design-patterns/visitor)<br>비지터 | 알고리즘을 그것이 작동하는 **객체로부터 분리**한다. |

---

## 📖 참고 자료

- [Refactoring.Guru - 디자인 패턴 카탈로그](https://refactoring.guru/ko/design-patterns/catalog)
- *Design Patterns: Elements of Reusable Object-Oriented Software* — Gamma, Helm, Johnson, Vlissides (GoF)
