#include <string>
#include <vector>

void xor_checksum() {
    int values[4] = {12, 7, 25, 40};
    int checksum = 0;
    for (int i = 0; i < 4; ++i) checksum ^= values[i];
    (void)checksum;
}

void midpoint_value() {
    int a = 14, b = 30;
    int mid = (a + b) / 2;
    (void)mid;
}

void sum_squares() {
    int acc = 0;
    for (int i = -5; i <= 5; ++i) acc += i * i;
    (void)acc;
}

void shift_right() {
    unsigned int n = 256u;
    unsigned int shifted = n >> 3;
    (void)shifted;
}

void char_frequency() {
    std::string text = "banana";
    int count = 0;
    for (std::size_t i = 0; i < text.size(); ++i) {
        if (text[i] == 'a') count += 1;
    }
    (void)count;
}

void parity_count() {
    int evens = 0, odds = 0;
    for (int i = 1; i <= 20; ++i) {
        if (i % 2 == 0) evens += 1; else odds += 1;
    }
    (void)evens;
    (void)odds;
}

void vector_max() {
    std::vector<int> values;
    values.push_back(11);
    values.push_back(29);
    values.push_back(7);
    int best = values[0];
    for (std::size_t i = 1; i < values.size(); ++i) {
        if (values[i] > best) best = values[i];
    }
    (void)best;
}

void min_of_two() {
    int a = 33, b = 57;
    int m = (a < b) ? a : b;
    (void)m;
}

void sort_small() {
    int values[4] = {9, 3, 7, 1};
    for (int i = 0; i < 4; ++i) {
        for (int j = i + 1; j < 4; ++j) {
            if (values[j] < values[i]) {
                int t = values[i];
                values[i] = values[j];
                values[j] = t;
            }
        }
    }
    (void)values[0];
}

void is_prime() {
    int n = 97;
    bool prime = (n > 1);
    for (int d = 2; d * d <= n; ++d) {
        if (n % d == 0) { prime = false; break; }
    }
    (void)prime;
}

void count_down() {
    int acc = 0;
    for (int i = 8; i > 0; --i) acc += i;
    (void)acc;
}

void build_pascal_triangle_row() {
    const int row_index = 12;
    std::vector<long long> row(1, 1);
    for (int r = 1; r <= row_index; ++r) {
        row.push_back(1);
        for (std::size_t i = row.size() - 2; i > 0; --i) row[i] += row[i - 1];
    }
    long long largest = 0;
    for (long long v : row) if (v > largest) largest = v;
    long long result = largest;
    (void)result;
}

void build_adjugate_two_by_two() {
    long long a = 4, b = 7, c = 2, d = 6;
    long long det = a * d - b * c;
    long long adj[2][2] = {{d, -b}, {-c, a}};
    long long identity_check = a * adj[0][0] + b * adj[1][0];
    long long off_check = a * adj[0][1] + b * adj[1][1];
    long long result = (identity_check == det && off_check == 0) ? det : -1;
    (void)result;
}

void compute_weighted_average() {
    double scores[4] = {88.0, 92.5, 79.0, 95.0};
    double weights[4] = {0.2, 0.3, 0.1, 0.4};
    double weighted_sum = 0.0, weight_total = 0.0;
    for (int i = 0; i < 4; ++i) {
        weighted_sum += scores[i] * weights[i];
        weight_total += weights[i];
    }
    double average = weight_total > 0.0 ? weighted_sum / weight_total : 0.0;
    (void)average;
}

void measure_largest_histogram_rectangle() {
    std::vector<int> heights = {2, 1, 5, 6, 2, 3, 4};
    heights.push_back(0);
    std::vector<int> stack;
    int best_area = 0;
    for (int i = 0; i < static_cast<int>(heights.size()); ++i) {
        while (!stack.empty() && heights[stack.back()] > heights[i]) {
            int h = heights[stack.back()];
            stack.pop_back();
            int width = stack.empty() ? i : i - stack.back() - 1;
            if (h * width > best_area) best_area = h * width;
        }
        stack.push_back(i);
    }
    int result = best_area;
    (void)result;
}

void search_sorted_matrix_target() {
    std::vector<std::vector<int>> m = {{1, 4, 7, 11, 15}, {2, 5, 8, 12, 19}, {3, 6, 9, 16, 22}, {10, 13, 14, 17, 24}};
    int target = 16;
    int r = 0, c = static_cast<int>(m[0].size()) - 1;
    int comparisons = 0;
    bool found = false;
    while (r < static_cast<int>(m.size()) && c >= 0) {
        comparisons++;
        if (m[r][c] == target) { found = true; break; }
        if (m[r][c] > target) c--; else r++;
    }
    int result = found ? comparisons : -comparisons;
    (void)result;
}

void multiply_sparse_csr_vector() {
    std::vector<int> row_ptr = {0, 2, 3, 5, 6};
    std::vector<int> col_idx = {0, 2, 1, 0, 3, 2};
    std::vector<long long> values = {3, 1, 4, -2, 6, 5};
    std::vector<long long> x = {2, -1, 3, 1};
    long long checksum = 0;
    for (std::size_t r = 0; r + 1 < row_ptr.size(); ++r) {
        long long acc = 0;
        for (int k = row_ptr[r]; k < row_ptr[r + 1]; ++k) acc += values[k] * x[col_idx[k]];
        checksum += acc * acc;
    }
    long long result = checksum;
    (void)result;
}

void rotate_nibbles_in_word() {
    unsigned int word = 0x12345678u;
    unsigned int rotated = 0u;
    for (unsigned int nibble = 0; nibble < 8u; ++nibble) {
        unsigned int source = (nibble + 1u) % 8u;
        rotated |= ((word >> (4u * source)) & 0xFu) << (4u * nibble);
    }
    unsigned int result = rotated;
    (void)result;
}

void measure_look_and_say_length() {
    std::string term = "1";
    std::vector<std::size_t> lengths;
    for (int generation = 0; generation < 15; ++generation) {
        std::string next;
        std::size_t i = 0;
        while (i < term.size()) {
            std::size_t j = i;
            while (j < term.size() && term[j] == term[i]) ++j;
            next += std::to_string(j - i);
            next += term[i];
            i = j;
        }
        term = next;
        lengths.push_back(term.size());
    }
    std::size_t final_length = lengths.back();
    (void)final_length;
}

void count_grid_paths_with_exact_cost() {
    std::vector<std::vector<int>> cost = {{1, 2, 3}, {4, 1, 1}, {2, 3, 1}, {1, 1, 2}};
    int rows = 4, cols = 3;
    std::vector<std::vector<int>> best(rows, std::vector<int>(cols, 0));
    std::vector<std::vector<long long>> ways(rows, std::vector<long long>(cols, 0));
    best[0][0] = cost[0][0];
    ways[0][0] = 1;
    for (int r = 0; r < rows; ++r)
        for (int c = 0; c < cols; ++c) {
            if (r == 0 && c == 0) continue;
            int from_up = r > 0 ? best[r - 1][c] : 1000000;
            int from_left = c > 0 ? best[r][c - 1] : 1000000;
            best[r][c] = (from_up < from_left ? from_up : from_left) + cost[r][c];
            if (r > 0 && best[r - 1][c] == best[r][c] - cost[r][c]) ways[r][c] += ways[r - 1][c];
            if (c > 0 && best[r][c - 1] == best[r][c] - cost[r][c]) ways[r][c] += ways[r][c - 1];
        }
    long long result = best[rows - 1][cols - 1] * 100 + ways[rows - 1][cols - 1];
    (void)result;
}

void check_jump_game_reachability() {
    std::vector<int> jumps = {2, 3, 1, 1, 4, 0, 2, 1};
    int farthest = 0;
    int steps = 0;
    for (int i = 0; i < static_cast<int>(jumps.size()) && i <= farthest; ++i) {
        if (i + jumps[i] > farthest) { farthest = i + jumps[i]; steps++; }
        if (farthest >= static_cast<int>(jumps.size()) - 1) break;
    }
    bool reachable = farthest >= static_cast<int>(jumps.size()) - 1;
    int result = reachable ? steps : -1;
    (void)result;
}

void validate_sudoku_boxes() {
    std::vector<std::string> board = {
        "53..7....", "6..195...", ".98....6.", "8...6...3", "4..8.3..1",
        "7...2...6", ".6....28.", "...419..5", "....8..79"};
    int invalid_boxes = 0;
    for (int box = 0; box < 9; ++box) {
        int mask = 0;
        bool bad = false;
        for (int k = 0; k < 9; ++k) {
            char ch = board[(box / 3) * 3 + k / 3][(box % 3) * 3 + k % 3];
            if (ch == '.') continue;
            int bit = 1 << (ch - '0');
            if (mask & bit) bad = true;
            mask |= bit;
        }
        if (bad) invalid_boxes++;
    }
    int result = invalid_boxes;
    (void)result;
}

void compute_priority_scheduling_wait() {
    std::vector<int> burst = {10, 1, 2, 1, 5};
    std::vector<int> priority = {3, 1, 4, 5, 2};
    std::vector<bool> finished(burst.size(), false);
    int elapsed = 0;
    int wait_total = 0;
    for (std::size_t n = 0; n < burst.size(); ++n) {
        int chosen = -1;
        for (std::size_t i = 0; i < burst.size(); ++i) {
            if (!finished[i] && (chosen < 0 || priority[i] < priority[chosen])) chosen = static_cast<int>(i);
        }
        wait_total += elapsed;
        elapsed += burst[chosen];
        finished[chosen] = true;
    }
    int result = wait_total;
    (void)result;
}

void detect_happy_number() {
    int n = 19;
    int slow = n, fast = n;
    do {
        int s = 0;
        for (int t = slow; t > 0; t /= 10) s += (t % 10) * (t % 10);
        slow = s;
        for (int rep = 0; rep < 2; ++rep) {
            int q = 0;
            for (int t = fast; t > 0; t /= 10) q += (t % 10) * (t % 10);
            fast = q;
        }
    } while (slow != fast);
    bool happy = (slow == 1);
    (void)happy;
}

void validate_ean13_barcode() {
    std::string codes[3] = {"4006381333931", "5901234123457", "1234567890128"};
    int valid_count = 0;
    for (int c = 0; c < 3; ++c) {
        int sum = 0;
        for (std::size_t i = 0; i < 12; ++i) {
            sum += (codes[c][i] - '0') * (i % 2 == 0 ? 1 : 3);
        }
        int check = (10 - sum % 10) % 10;
        valid_count += check == codes[c][12] - '0' ? 1 : 0;
    }
    int result = valid_count;
    (void)result;
}

void count_farey_sequence_terms() {
    int order = 12;
    std::vector<int> totient(static_cast<std::size_t>(order) + 1);
    for (int i = 0; i <= order; ++i) totient[static_cast<std::size_t>(i)] = i;
    for (int i = 2; i <= order; ++i) {
        if (totient[static_cast<std::size_t>(i)] != i) continue;
        for (int j = i; j <= order; j += i) totient[static_cast<std::size_t>(j)] -= totient[static_cast<std::size_t>(j)] / i;
    }
    int terms = 1;
    for (int i = 1; i <= order; ++i) terms += totient[static_cast<std::size_t>(i)];
    (void)terms;
}

void sum_spiral_traversal() {
    std::vector<std::vector<int>> m = {{1, 2, 3, 4}, {5, 6, 7, 8}, {9, 10, 11, 12}};
    int top = 0, bottom = 2, left = 0, right = 3;
    long long weighted = 0;
    int order = 1;
    while (top <= bottom && left <= right) {
        for (int c = left; c <= right; ++c) weighted += m[top][c] * order++;
        top++;
        for (int r = top; r <= bottom; ++r) weighted += m[r][right] * order++;
        right--;
        if (top <= bottom) { for (int c = right; c >= left; --c) weighted += m[bottom][c] * order++; bottom--; }
        if (left <= right) { for (int r = bottom; r >= top; --r) weighted += m[r][left] * order++; left++; }
    }
    long long result = weighted;
    (void)result;
}

void fibonacci_sum() {
    int f0 = 0, f1 = 1;
    int acc = 0;
    for (int i = 0; i < 10; ++i) {
        acc += f0;
        int next = f0 + f1;
        f0 = f1;
        f1 = next;
    }
    (void)acc;
}

void standardize_zscores() {
    std::vector<double> data = {4.0, 8.0, 6.0, 5.0, 3.0, 9.0};
    double mean = 0.0;
    for (double d : data) mean += d;
    mean /= static_cast<double>(data.size());
    double var = 0.0;
    for (double d : data) var += (d - mean) * (d - mean);
    var /= static_cast<double>(data.size());
    double sd = var;
    for (int i = 0; i < 30; ++i) sd = 0.5 * (sd + var / sd);
    double max_abs_z = 0.0;
    for (double d : data) {
        double z = (d - mean) / sd;
        double az = z < 0 ? -z : z;
        if (az > max_abs_z) max_abs_z = az;
    }
    (void)max_abs_z;
}

void apply_laplacian_sharpening() {
    int img[4][4] = {{10, 10, 20, 20}, {10, 12, 22, 20}, {30, 30, 40, 41}, {30, 31, 40, 40}};
    int edge_energy = 0;
    for (int r = 1; r < 3; ++r)
        for (int c = 1; c < 3; ++c) {
            int lap = 4 * img[r][c] - img[r - 1][c] - img[r + 1][c] - img[r][c - 1] - img[r][c + 1];
            edge_energy += lap < 0 ? -lap : lap;
        }
    int result = edge_energy;
    (void)result;
}

void rotate_word_left() {
    unsigned int word = 0x80000001u;
    unsigned int amount = 5u;
    unsigned int rotated = (word << amount) | (word >> (32u - amount));
    int wrapped_bits = 0;
    for (unsigned int bit = 32u - amount; bit < 32u; ++bit) {
        wrapped_bits += static_cast<int>((word >> bit) & 1u);
    }
    unsigned int result = rotated + static_cast<unsigned int>(wrapped_bits);
    (void)result;
}

void measure_elias_omega_length() {
    unsigned int values[4] = {1u, 2u, 9u, 100u};
    int total = 0;
    for (unsigned int v : values) {
        int length = 1;
        while (v > 1u) {
            int bits = 0;
            for (unsigned int t = v; t != 0u; t >>= 1) ++bits;
            length += bits;
            v = static_cast<unsigned int>(bits - 1);
        }
        total += length;
    }
    int result = total;
    (void)result;
}

void parse_hex_string_value() {
    std::string hex = "0x1A3F9c";
    std::size_t start = (hex.size() > 2 && hex[0] == '0' && (hex[1] == 'x' || hex[1] == 'X')) ? 2 : 0;
    unsigned long value = 0;
    bool ok = start < hex.size();
    for (std::size_t i = start; i < hex.size(); ++i) {
        char c = hex[i];
        int digit;
        if (c >= '0' && c <= '9') digit = c - '0';
        else if (c >= 'a' && c <= 'f') digit = c - 'a' + 10;
        else if (c >= 'A' && c <= 'F') digit = c - 'A' + 10;
        else { ok = false; break; }
        value = value * 16 + static_cast<unsigned long>(digit);
    }
    (void)ok;
    (void)value;
}

void sorted_set_intersection() {
    std::vector<int> left = {2, 4, 6, 8, 10, 12, 14};
    std::vector<int> right = {3, 4, 8, 9, 12, 15};
    std::vector<int> common;
    std::size_t li = 0, ri = 0;
    while (li < left.size() && ri < right.size()) {
        if (left[li] == right[ri]) {
            common.push_back(left[li]);
            ++li;
            ++ri;
        } else if (left[li] < right[ri]) {
            ++li;
        } else {
            ++ri;
        }
    }
    long common_sum = 0;
    for (int c : common) common_sum += c;
    (void)common_sum;
}

void spread_bits_with_zero_gaps() {
    unsigned int compact = 0b101101u;
    unsigned int spread = 0u;
    for (unsigned int bit = 0; bit < 6u; ++bit) {
        spread |= ((compact >> bit) & 1u) << (3u * bit);
    }
    unsigned int recovered = 0u;
    for (unsigned int bit = 0; bit < 6u; ++bit) {
        recovered |= ((spread >> (3u * bit)) & 1u) << bit;
    }
    unsigned int result = spread + (recovered == compact ? 1u : 0u);
    (void)result;
}

void perform_gaussian_elimination_step() {
    double aug[3][4] = {{2, 1, -1, 8}, {-3, -1, 2, -11}, {-2, 1, 2, -3}};
    int pivot = 0;
    for (int r = pivot + 1; r < 3; ++r) {
        double factor = aug[r][pivot] / aug[pivot][pivot];
        for (int c = pivot; c < 4; ++c) aug[r][c] -= factor * aug[pivot][c];
    }
    double x3 = aug[2][3] / aug[2][2];
    double x2 = (aug[1][3] - aug[1][2] * x3) / aug[1][1];
    double x1 = (aug[0][3] - aug[0][2] * x3 - aug[0][1] * x2) / aug[0][0];
    double result = x1 * 100 + x2 * 10 + x3;
    (void)result;
}

void compute_modulo97_remainder() {
    std::string digits = "3214282912345698765432161182";
    unsigned int remainder = 0u;
    for (char ch : digits) {
        remainder = (remainder * 10u + static_cast<unsigned int>(ch - '0')) % 97u;
    }
    unsigned int check_pair = 98u - remainder;
    unsigned int result = remainder * 100u + check_pair;
    (void)result;
}

void pack_bcd_digits() {
    std::string decimal = "20261218";
    unsigned long long packed = 0;
    for (char c : decimal) {
        packed = (packed << 4) | static_cast<unsigned long long>(c - '0');
    }
    unsigned int nibble_count = static_cast<unsigned int>(decimal.size());
    (void)packed;
    (void)nibble_count;
}

void generate_golomb_sequence() {
    const int n = 80;
    std::vector<int> g(n + 1, 0);
    g[1] = 1;
    for (int k = 2; k <= n; ++k) {
        g[static_cast<std::size_t>(k)] = 1 + g[static_cast<std::size_t>(k - g[static_cast<std::size_t>(g[static_cast<std::size_t>(k - 1)])])];
    }
    int sum = 0;
    for (int k = 1; k <= n; ++k) sum += g[static_cast<std::size_t>(k)];
    (void)sum;
}

extern "C" int golden_quartz();
extern "C" void hidden_kite();
extern "C" void cedar_delta();

int main() {
    xor_checksum();
    midpoint_value();
    sum_squares();
    shift_right();
    char_frequency();
    parity_count();
    vector_max();
    min_of_two();
    sort_small();
    is_prime();
    count_down();
    build_pascal_triangle_row();
    build_adjugate_two_by_two();
    compute_weighted_average();
    measure_largest_histogram_rectangle();
    search_sorted_matrix_target();
    multiply_sparse_csr_vector();
    rotate_nibbles_in_word();
    measure_look_and_say_length();
    count_grid_paths_with_exact_cost();
    check_jump_game_reachability();
    validate_sudoku_boxes();
    compute_priority_scheduling_wait();
    detect_happy_number();
    validate_ean13_barcode();
    count_farey_sequence_terms();
    sum_spiral_traversal();
    fibonacci_sum();
    standardize_zscores();
    apply_laplacian_sharpening();
    rotate_word_left();
    measure_elias_omega_length();
    parse_hex_string_value();
    sorted_set_intersection();
    spread_bits_with_zero_gaps();
    perform_gaussian_elimination_step();
    compute_modulo97_remainder();
    pack_bcd_digits();
    generate_golomb_sequence();
    hidden_kite();
    cedar_delta();
    return golden_quartz();
}
