 for (int i = 0; i < n; i++) {
        int duc = min(static_cast<long>(M / a[i]), static_cast<long>(1));
        res += duc;
        M -= duc * a[i];
    }