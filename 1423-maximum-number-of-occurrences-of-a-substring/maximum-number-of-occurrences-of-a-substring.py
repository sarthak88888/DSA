class Solution:
    def maxFreq(self, s: str, maxLetters: int, minSize: int, maxSize: int) -> int:
        freq = defaultdict(int)
        window = Counter()
        best = 0
        for i, ch in enumerate(s):
            window[ch] += 1
            if i >= minSize:
                left = s[i - minSize]
                window[left] -= 1
                if window[left] == 0:
                    del window[left]
            if i >= minSize - 1 and len(window) <= maxLetters:
                sub = s[i - minSize + 1:i + 1]
                freq[sub] += 1
                best = max(best, freq[sub])
        return best