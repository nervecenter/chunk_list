typedef struct {
    size_t  len;
    size_t  cap;
    size_t  ele_size;
    void**  chunks;
    size_t  chunks_len;
    size_t  chunks_cap;
} ChunkList;

size_t next_power_of_2(size_t num) {
    size_t p = 8;
    while (p < num) { p <<= 1; }
    return p;
}

size_t get_idx_chunk(size_t idx) {
    size_t p = 8;
    size_t shifts = 0;
    while (p < idx) {
        p <<= 1;
        shifts += 1;
    }
    return shifts;
}

bool set_cap(ChunkList* chunk_list, size_t cap) {
    assert(cap % 2 == 0);
    // check that the new cap length fits in the chunks
    // if not, lengthen the chunk list and allocate new chunks
    // set cap and chunks cap
}

ChunkList* new_chunk_list(size_t ele_size) {
    // Allocate a single 8-element chunk and a chunk list of cap 8
    ChunkList* new_list = malloc(sizeof(ChunkList));
    new_list->len = 0;
    new_list->cap = 8;
    new_list->ele_size = ele_size;
    new_list->chunks = malloc(sizeof(void*) * 8);
    new_list->chunks[0] = malloc(ele_size * 8);
    new_list->chunks_len = 1;
    new_list->chunks_cap = 8;
    return new_list;
}
// new_chunk_list_of_cap
    // new_chunk_list()
    // set_cap()
// len
    // chunk_list->len
// add
    // If len is greater than cap
        // set_cap(chunk_list->cap << 1)
    // last idx is: get_idx_chunk(len + 1)
    // last chunk idx is: (len + 1) - (cap >> 1)
    
// insert
    // check if index is within len
    // create temp buffer
    // insert item
    // iterate up, replacing
    // if idx is equal to cap, allocate new chunk
    // increase len by 1
// remove
    // check if index is within len
    // create temp buffer
    // remove item
    // iterate up, replacing
    // decrease len by 1
// concat
    // for ele in second list
        // add to first list
// pop
    // get last item
    // remove last item



