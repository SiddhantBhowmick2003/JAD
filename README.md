# JAD
Justified Adaptive Decision : An adaptive cache replacement strategy powered by Reinforcement Learning (Q-Learning) that learns from access patterns and dynamically decides what to cache.

## Motivation

Traditional cache policies such as LRU and LFU perform well under stable locality patterns but struggle under regime shifts (e.g., seasonal demand changes, flash sales, trend-driven traffic).

JAD (Justified Adaptive Decision) introduces an intelligent approach that:
- Learns from data requests
- Adapts to changing workloads
- Makes dynamic cache decisions

This separation enables stability under sudden popularity shifts while maintaining strong steady-state performance.


Architechture :

1) Earlier the architechture involved a simple classical Q learning table which updates itself and assigns the q values for each data entry and then keeps the data entries in caches acording to that.

2) New approach involves Deep Neural Networks (DQN) in RL for larger data loads relatively as used for cache replacement strategies.



Author

Siddhant Bhowmick
