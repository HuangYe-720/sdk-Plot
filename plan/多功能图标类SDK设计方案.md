# 多功能图表类SDK

## 基类 BasePlot
```text
声明一个继承自qcustomplot的图表基类，提供抽象接口，并作为曲线图表类CurvePlot,柱状图Barplot, 饼状图PiePlot，混合类型MixedPlot的基类。
```

## 具有对应图表类型的通用功能

### 曲线图表————CurvePlot
1. 介绍：
```text
曲线类图表，即折线图，通过传入数据点，形成相应的曲线。
```
2. 必要功能：
- 通过传入数据点形成轨迹，包括传入QPoint(QPointF)列表/std:pair<double, double>坐标对列表，