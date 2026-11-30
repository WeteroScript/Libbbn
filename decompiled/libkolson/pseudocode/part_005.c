/* libkolson.so | Ghidra heuristic pseudocode | ELF virtual addresses */

/* ELF VA 0x001f25f8 | FUN_002f25f8 */

void FUN_002f25f8(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 5) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x001f2608 | FUN_002f2608 */
/* Ghidra could not produce C. Instructions recovered for this function:
  001f2608  paciasp
  001f260c  stp x29,x30,[sp, #-0x60]!
  001f2610  stp x28,x27,[sp, #0x10]
  001f2614  stp x26,x25,[sp, #0x20]
  001f2618  stp x24,x23,[sp, #0x30]
  001f261c  stp x22,x21,[sp, #0x40]
  001f2620  stp x20,x19,[sp, #0x50]
  001f2624  mov x29,sp
  001f2628  sub sp,sp,#0x600
  001f262c  mrs x25,tpidr_el0
  001f2630  mov w20,w0
  001f2634  ldr x8,[x25, #0x28]
  001f2638  stur x8,[x29, #-0x18]
  001f263c  adrp x0,0x940000
  001f2640  add x0,x0,#0xd14
  001f2644  bl 0x00828d90
  001f2648  adrp x9,0x940000
  001f264c  add x9,x9,#0x3f0
  001f2650  and w19,w20,#0x1
  001f2654  ldrb w8,[x9]
  001f2658  cmp w8,#0x1
  001f265c  b.ne 0x002f26d0
  001f2660  ldrb w8,[x9, #0x4]
  001f2664  cmp w8,w19
  001f2668  b.ne 0x002f26d0
  001f266c  bl 0x00823060
  001f2670  adrp x8,0x940000
  001f2674  mov x9,#0xabff
  001f2678  ldr x8,[x8, #0x418]
  001f267c  movk x9,#0xfc23, LSL #16
  001f2680  movk x9,#0x6, LSL #32
  001f2684  sub x8,x0,x8
  001f2688  cmp x8,x9
  001f268c  b.gt 0x002f26d0
  001f2690  adrp x8,0x940000
  001f2694  add x8,x8,#0x3f8
  001f2698  ldrb w20,[x8], #0x4
  001f269c  ldr w8,[x8]
  001f26a0  cbnz w8,0x002f26ac
  001f26a4  bl 0x003c927c
  001f26a8  cbz w0,0x002f26b0
  001f26ac  orr w20,w20,#0x40
  001f26b0  adrp x0,0x940000
  001f26b4  add x0,x0,#0xd14
  001f26b8  bl 0x00828dbc
  001f26bc  ldr x8,[x25, #0x28]
  001f26c0  ldur x9,[x29, #-0x18]
  001f26c4  cmp x8,x9
  001f26c8  b.eq 0x002f4fec
  001f26cc  b 0x002f688c
  001f26d0  stp w19,w20,[sp, #0x40]
  001f26d4  adrp x19,0x940000
  001f26d8  add x19,x19,#0x428
  001f26dc  add x0,x19,#0x8ec
  001f26e0  bl 0x00828dbc
  001f26e4  stp xzr,xzr,[sp, #0x80]
  001f26e8  str xzr,[sp, #0x90]
  001f26ec  ldarb w8,[x19]
  001f26f0  str x25,[sp, #0x38]
  001f26f4  tbz w8,#0x0,0x002f50a0
  001f26f8  adrp x8,0x940000
  001f26fc  ldr x21,[x8, #0x420]
  001f2700  mov x0,x21
  001f2704  bl 0x008714a0
  001f2708  cmn x0,#0x10
  001f270c  b.cs 0x002f50dc
  001f2710  mov x20,x0
  001f2714  cmp x0,#0x17
  001f2718  b.cs 0x002f2734
  001f271c  lsl w8,w20,#0x1
  001f2720  add x9,sp,#0x1e0
  001f2724  orr x19,x9,#0x1
  001f2728  strb w8,[sp, #0x1e0]
  001f272c  cbnz x20,0x002f2754
  001f2730  b 0x002f2764
  001f2734  orr x8,x20,#0xf
  001f2738  add x22,x8,#0x1
  001f273c  mov x0,x22
  001f2740  bl 0x0086ab34
  001f2744  orr x8,x22,#0x1
  001f2748  mov x19,x0
  001f274c  stp x20,x0,[sp, #0x1e8]
  001f2750  str x8,[sp, #0x1e0]
  001f2754  mov x0,x19
  001f2758  mov x1,x21
  001f275c  mov x2,x20
  001f2760  bl 0x008714b0
  001f2764  strb wzr,[x19, x20]
  001f2768  adrp x8,0x940000
  001f276c  add x8,x8,#0x440
  001f2770  ldarb w8,[x8]
  001f2774  add x9,sp,#0x1e0
  001f2778  add x20,x9,#0x18
  001f277c  tbz w8,#0x0,0x002f50e4
  001f2780  adrp x8,0x940000
  001f2784  ldr x22,[x8, #0x438]
  001f2788  mov x0,x22
  001f278c  bl 0x008714a0
  001f2790  cmn x0,#0x10
  001f2794  b.cs 0x002f5120
  001f2798  mov x21,x0
  001f279c  cmp x0,#0x17
  001f27a0  b.cs 0x002f27bc
  001f27a4  lsl w8,w21,#0x1
  001f27a8  add x9,sp,#0x1e0
  001f27ac  add x19,x9,#0x19
  001f27b0  strb w8,[sp, #0x1f8]
  001f27b4  cbnz x21,0x002f27dc
  001f27b8  b 0x002f27ec
  001f27bc  orr x8,x21,#0xf
  001f27c0  add x23,x8,#0x1
  001f27c4  mov x0,x23
  001f27c8  bl 0x0086ab34
  001f27cc  orr x8,x23,#0x1
  001f27d0  mov x19,x0
  001f27d4  str x0,[sp, #0x208]
  001f27d8  stp x8,x21,[sp, #0x1f8]
  001f27dc  mov x0,x19
  001f27e0  mov x1,x22
  001f27e4  mov x2,x21
  001f27e8  bl 0x008714b0
  001f27ec  strb wzr,[x19, x21]
  001f27f0  adrp x8,0x940000
  001f27f4  add x8,x8,#0x458
  001f27f8  ldarb w8,[x8]
  001f27fc  add x9,sp,#0x1e0
  001f2800  add x20,x9,#0x30
  001f2804  tbz w8,#0x0,0x002f5138
  001f2808  adrp x8,0x940000
  001f280c  ldr x22,[x8, #0x450]
  001f2810  mov x0,x22
  001f2814  bl 0x008714a0
  001f2818  cmn x0,#0x10
  001f281c  b.cs 0x002f5174
  001f2820  mov x21,x0
  001f2824  cmp x0,#0x17
  001f2828  b.cs 0x002f2844
  001f282c  lsl w8,w21,#0x1
  001f2830  add x9,sp,#0x1e0
  001f2834  add x19,x9,#0x31
  001f2838  strb w8,[sp, #0x210]
  001f283c  cbnz x21,0x002f2868
  001f2840  b 0x002f2878
  001f2844  orr x8,x21,#0xf
  001f2848  add x23,x8,#0x1
  001f284c  mov x0,x23
  001f2850  bl 0x0086ab34
  001f2854  orr x8,x23,#0x1
  001f2858  mov x19,x0
  001f285c  str x0,[sp, #0x220]
  001f2860  str x8,[sp, #0x210]
  001f2864  str x21,[sp, #0x218]
  001f2868  mov x0,x19
  001f286c  mov x1,x22
  001f2870  mov x2,x21
  001f2874  bl 0x008714b0
  001f2878  strb wzr,[x19, x21]
  001f287c  adrp x8,0x940000
  001f2880  add x8,x8,#0x470
  001f2884  ldarb w8,[x8]
  001f2888  add x9,sp,#0x1e0
  001f288c  add x20,x9,#0x48
  001f2890  tbz w8,#0x0,0x002f518c
  001f2894  adrp x8,0x940000
  001f2898  ldr x22,[x8, #0x468]
  001f289c  mov x0,x22
  001f28a0  bl 0x008714a0
  001f28a4  cmn x0,#0x10
  001f28a8  b.cs 0x002f51c8
  001f28ac  mov x21,x0
  001f28b0  cmp x0,#0x17
  001f28b4  b.cs 0x002f28d0
  001f28b8  lsl w8,w21,#0x1
  001f28bc  add x9,sp,#0x1e0
  001f28c0  add x19,x9,#0x49
  001f28c4  strb w8,[sp, #0x228]
  001f28c8  cbnz x21,0x002f28f4
  001f28cc  b 0x002f2904
  001f28d0  orr x8,x21,#0xf
  001f28d4  add x23,x8,#0x1
  001f28d8  mov x0,x23
  001f28dc  bl 0x0086ab34
  001f28e0  orr x8,x23,#0x1
  001f28e4  mov x19,x0
  001f28e8  str x0,[sp, #0x238]
  001f28ec  str x8,[sp, #0x228]
  001f28f0  str x21,[sp, #0x230]
  001f28f4  mov x0,x19
  001f28f8  mov x1,x22
  001f28fc  mov x2,x21
  001f2900  bl 0x008714b0
  001f2904  strb wzr,[x19, x21]
  001f2908  adrp x8,0x940000
  001f290c  add x8,x8,#0x488
  001f2910  ldarb w8,[x8]
  001f2914  add x9,sp,#0x1e0
  001f2918  add x20,x9,#0x60
  001f291c  tbz w8,#0x0,0x002f51e0
  001f2920  adrp x8,0x940000
  001f2924  ldr x22,[x8, #0x480]
  001f2928  mov x0,x22
  001f292c  bl 0x008714a0
  001f2930  cmn x0,#0x10
  001f2934  b.cs 0x002f521c
  001f2938  mov x21,x0
  001f293c  cmp x0,#0x17
  001f2940  b.cs 0x002f295c
  001f2944  lsl w8,w21,#0x1
  001f2948  add x9,sp,#0x1e0
  001f294c  add x19,x9,#0x61
  001f2950  strb w8,[sp, #0x240]
  001f2954  cbnz x21,0x002f2980
  001f2958  b 0x002f2990
  001f295c  orr x8,x21,#0xf
  001f2960  add x23,x8,#0x1
  001f2964  mov x0,x23
  001f2968  bl 0x0086ab34
  001f296c  orr x8,x23,#0x1
  001f2970  mov x19,x0
  001f2974  str x0,[sp, #0x250]
  001f2978  str x8,[sp, #0x240]
  001f297c  str x21,[sp, #0x248]
  001f2980  mov x0,x19
  001f2984  mov x1,x22
  001f2988  mov x2,x21
  001f298c  bl 0x008714b0
  001f2990  strb wzr,[x19, x21]
  001f2994  adrp x8,0x940000
  001f2998  add x8,x8,#0x4a0
  001f299c  ldarb w8,[x8]
  001f29a0  add x9,sp,#0x1e0
  001f29a4  add x20,x9,#0x78
  001f29a8  tbz w8,#0x0,0x002f5234
  001f29ac  adrp x8,0x940000
  001f29b0  ldr x22,[x8, #0x498]
  001f29b4  mov x0,x22
  001f29b8  bl 0x008714a0
  001f29bc  cmn x0,#0x10
  001f29c0  b.cs 0x002f5270
  001f29c4  mov x21,x0
  001f29c8  cmp x0,#0x17
  001f29cc  b.cs 0x002f29e8
  001f29d0  lsl w8,w21,#0x1
  001f29d4  add x9,sp,#0x1e0
  001f29d8  add x19,x9,#0x79
  001f29dc  strb w8,[sp, #0x258]
  001f29e0  cbnz x21,0x002f2a0c
  001f29e4  b 0x002f2a1c
  001f29e8  orr x8,x21,#0xf
  001f29ec  add x23,x8,#0x1
  001f29f0  mov x0,x23
  001f29f4  bl 0x0086ab34
  001f29f8  orr x8,x23,#0x1
  001f29fc  mov x19,x0
  001f2a00  str x0,[sp, #0x268]
  001f2a04  str x8,[sp, #0x258]
  001f2a08  str x21,[sp, #0x260]
  001f2a0c  mov x0,x19
  001f2a10  mov x1,x22
  001f2a14  mov x2,x21
  001f2a18  bl 0x008714b0
  001f2a1c  strb wzr,[x19, x21]
  001f2a20  adrp x8,0x940000
  001f2a24  add x8,x8,#0x4b8
  001f2a28  ldarb w8,[x8]
  001f2a2c  add x9,sp,#0x1e0
  001f2a30  add x20,x9,#0x90
  001f2a34  tbz w8,#0x0,0x002f5288
  001f2a38  adrp x8,0x940000
  001f2a3c  ldr x22,[x8, #0x4b0]
  001f2a40  mov x0,x22
  001f2a44  bl 0x008714a0
  001f2a48  cmn x0,#0x10
  001f2a4c  b.cs 0x002f52c4
  001f2a50  mov x21,x0
  001f2a54  cmp x0,#0x17
  001f2a58  b.cs 0x002f2a74
  001f2a5c  lsl w8,w21,#0x1
  001f2a60  add x9,sp,#0x1e0
  001f2a64  add x19,x9,#0x91
  001f2a68  strb w8,[sp, #0x270]
  001f2a6c  cbnz x21,0x002f2a98
  001f2a70  b 0x002f2aa8
  001f2a74  orr x8,x21,#0xf
  001f2a78  add x23,x8,#0x1
  001f2a7c  mov x0,x23
  001f2a80  bl 0x0086ab34
  001f2a84  orr x8,x23,#0x1
  001f2a88  mov x19,x0
  001f2a8c  str x0,[sp, #0x280]
  001f2a90  str x8,[sp, #0x270]
  001f2a94  str x21,[sp, #0x278]
  001f2a98  mov x0,x19
  001f2a9c  mov x1,x22
  001f2aa0  mov x2,x21
  001f2aa4  bl 0x008714b0
  001f2aa8  strb wzr,[x19, x21]
  001f2aac  adrp x8,0x940000
  001f2ab0  add x8,x8,#0x4d0
  001f2ab4  ldarb w8,[x8]
  001f2ab8  add x9,sp,#0x1e0
  001f2abc  add x20,x9,#0xa8
  001f2ac0  tbz w8,#0x0,0x002f52dc
  001f2ac4  adrp x8,0x940000
  001f2ac8  ldr x22,[x8, #0x4c8]
  001f2acc  mov x0,x22
  001f2ad0  bl 0x008714a0
  001f2ad4  cmn x0,#0x10
  001f2ad8  b.cs 0x002f5318
  001f2adc  mov x21,x0
  001f2ae0  cmp x0,#0x17
  001f2ae4  b.cs 0x002f2b00
  001f2ae8  lsl w8,w21,#0x1
  001f2aec  add x9,sp,#0x1e0
  001f2af0  add x19,x9,#0xa9
  001f2af4  strb w8,[sp, #0x288]
  001f2af8  cbnz x21,0x002f2b24
  001f2afc  b 0x002f2b34
  001f2b00  orr x8,x21,#0xf
  001f2b04  add x23,x8,#0x1
  001f2b08  mov x0,x23
  001f2b0c  bl 0x0086ab34
  001f2b10  orr x8,x23,#0x1
  001f2b14  mov x19,x0
  001f2b18  str x0,[sp, #0x298]
  001f2b1c  str x8,[sp, #0x288]
  001f2b20  str x21,[sp, #0x290]
  001f2b24  mov x0,x19
  001f2b28  mov x1,x22
  001f2b2c  mov x2,x21
  001f2b30  bl 0x008714b0
  001f2b34  strb wzr,[x19, x21]
  001f2b38  adrp x8,0x940000
  001f2b3c  add x8,x8,#0x4e8
  001f2b40  ldarb w8,[x8]
  001f2b44  add x9,sp,#0x1e0
  001f2b48  add x20,x9,#0xc0
  001f2b4c  tbz w8,#0x0,0x002f5330
  001f2b50  adrp x8,0x940000
  001f2b54  ldr x22,[x8, #0x4e0]
  001f2b58  mov x0,x22
  001f2b5c  bl 0x008714a0
  001f2b60  cmn x0,#0x10
  001f2b64  b.cs 0x002f536c
  001f2b68  mov x21,x0
  001f2b6c  cmp x0,#0x17
  001f2b70  b.cs 0x002f2b8c
  001f2b74  lsl w8,w21,#0x1
  001f2b78  add x9,sp,#0x1e0
  001f2b7c  add x19,x9,#0xc1
  001f2b80  strb w8,[sp, #0x2a0]
  001f2b84  cbnz x21,0x002f2bb0
  001f2b88  b 0x002f2bc0
  001f2b8c  orr x8,x21,#0xf
  001f2b90  add x23,x8,#0x1
  001f2b94  mov x0,x23
  001f2b98  bl 0x0086ab34
  001f2b9c  orr x8,x23,#0x1
  001f2ba0  mov x19,x0
  001f2ba4  str x0,[sp, #0x2b0]
  001f2ba8  str x8,[sp, #0x2a0]
  001f2bac  str x21,[sp, #0x2a8]
  001f2bb0  mov x0,x19
  001f2bb4  mov x1,x22
  001f2bb8  mov x2,x21
  001f2bbc  bl 0x008714b0
  001f2bc0  strb wzr,[x19, x21]
  001f2bc4  adrp x8,0x940000
  001f2bc8  add x8,x8,#0x500
  001f2bcc  ldarb w8,[x8]
  001f2bd0  add x9,sp,#0x1e0
  001f2bd4  add x20,x9,#0xd8
  001f2bd8  tbz w8,#0x0,0x002f5384
  001f2bdc  adrp x8,0x940000
  001f2be0  ldr x22,[x8, #0x4f8]
  001f2be4  mov x0,x22
  001f2be8  bl 0x008714a0
  001f2bec  cmn x0,#0x10
  001f2bf0  b.cs 0x002f53c0
  001f2bf4  mov x21,x0
  001f2bf8  cmp x0,#0x17
  001f2bfc  b.cs 0x002f2c18
  001f2c00  lsl w8,w21,#0x1
  001f2c04  add x9,sp,#0x1e0
  001f2c08  add x19,x9,#0xd9
  001f2c0c  strb w8,[sp, #0x2b8]
  001f2c10  cbnz x21,0x002f2c3c
  001f2c14  b 0x002f2c4c
  001f2c18  orr x8,x21,#0xf
  001f2c1c  add x23,x8,#0x1
  001f2c20  mov x0,x23
  001f2c24  bl 0x0086ab34
  001f2c28  orr x8,x23,#0x1
  001f2c2c  mov x19,x0
  001f2c30  str x0,[sp, #0x2c8]
  001f2c34  str x8,[sp, #0x2b8]
  001f2c38  str x21,[sp, #0x2c0]
  001f2c3c  mov x0,x19
  001f2c40  mov x1,x22
  001f2c44  mov x2,x21
  001f2c48  bl 0x008714b0
  001f2c4c  strb wzr,[x19, x21]
  001f2c50  adrp x8,0x940000
  001f2c54  add x8,x8,#0x518
  001f2c58  ldarb w8,[x8]
  001f2c5c  add x9,sp,#0x1e0
  001f2c60  add x20,x9,#0xf0
  001f2c64  tbz w8,#0x0,0x002f53d8
  001f2c68  adrp x8,0x940000
  001f2c6c  ldr x22,[x8, #0x510]
  001f2c70  mov x0,x22
  001f2c74  bl 0x008714a0
  001f2c78  cmn x0,#0x10
  001f2c7c  b.cs 0x002f5414
  001f2c80  mov x21,x0
  001f2c84  cmp x0,#0x17
  001f2c88  b.cs 0x002f2ca4
  001f2c8c  lsl w8,w21,#0x1
  001f2c90  add x9,sp,#0x1e0
  001f2c94  add x19,x9,#0xf1
  001f2c98  strb w8,[sp, #0x2d0]
  001f2c9c  cbnz x21,0x002f2cc8
  001f2ca0  b 0x002f2cd8
  001f2ca4  orr x8,x21,#0xf
  001f2ca8  add x23,x8,#0x1
  001f2cac  mov x0,x23
  001f2cb0  bl 0x0086ab34
  001f2cb4  orr x8,x23,#0x1
  001f2cb8  mov x19,x0
  001f2cbc  str x0,[sp, #0x2e0]
  001f2cc0  str x8,[sp, #0x2d0]
  001f2cc4  str x21,[sp, #0x2d8]
  001f2cc8  mov x0,x19
  001f2ccc  mov x1,x22
  001f2cd0  mov x2,x21
  001f2cd4  bl 0x008714b0
  001f2cd8  strb wzr,[x19, x21]
  001f2cdc  adrp x8,0x940000
  001f2ce0  add x8,x8,#0x530
  001f2ce4  ldarb w8,[x8]
  001f2ce8  add x9,sp,#0x1e0
  001f2cec  add x20,x9,#0x108
  001f2cf0  tbz w8,#0x0,0x002f542c
  001f2cf4  adrp x8,0x940000
  001f2cf8  ldr x22,[x8, #0x528]
  001f2cfc  mov x0,x22
  001f2d00  bl 0x008714a0
  001f2d04  cmn x0,#0x10
  001f2d08  b.cs 0x002f5468
  001f2d0c  mov x21,x0
  001f2d10  cmp x0,#0x17
  001f2d14  b.cs 0x002f2d30
  001f2d18  lsl w8,w21,#0x1
  001f2d1c  add x9,sp,#0x1e0
  001f2d20  add x19,x9,#0x109
  001f2d24  strb w8,[sp, #0x2e8]
  001f2d28  cbnz x21,0x002f2d54
  001f2d2c  b 0x002f2d64
  001f2d30  orr x8,x21,#0xf
  001f2d34  add x23,x8,#0x1
  001f2d38  mov x0,x23
  001f2d3c  bl 0x0086ab34
  001f2d40  orr x8,x23,#0x1
  001f2d44  mov x19,x0
  001f2d48  str x0,[sp, #0x2f8]
  001f2d4c  str x8,[sp, #0x2e8]
  001f2d50  str x21,[sp, #0x2f0]
  001f2d54  mov x0,x19
  001f2d58  mov x1,x22
  001f2d5c  mov x2,x21
  001f2d60  bl 0x008714b0
  001f2d64  strb wzr,[x19, x21]
  001f2d68  adrp x8,0x940000
  001f2d6c  add x8,x8,#0x548
  001f2d70  ldarb w8,[x8]
  001f2d74  add x9,sp,#0x1e0
  001f2d78  add x20,x9,#0x120
  001f2d7c  tbz w8,#0x0,0x002f5480
  001f2d80  adrp x8,0x940000
  001f2d84  ldr x22,[x8, #0x540]
  001f2d88  mov x0,x22
  001f2d8c  bl 0x008714a0
  001f2d90  cmn x0,#0x10
  001f2d94  b.cs 0x002f54bc
  001f2d98  mov x21,x0
  001f2d9c  cmp x0,#0x17
  001f2da0  b.cs 0x002f2dbc
  001f2da4  lsl w8,w21,#0x1
  001f2da8  add x9,sp,#0x1e0
  001f2dac  add x19,x9,#0x121
  001f2db0  strb w8,[sp, #0x300]
  001f2db4  cbnz x21,0x002f2de0
  001f2db8  b 0x002f2df0
  001f2dbc  orr x8,x21,#0xf
  001f2dc0  add x23,x8,#0x1
  001f2dc4  mov x0,x23
  001f2dc8  bl 0x0086ab34
  001f2dcc  orr x8,x23,#0x1
  001f2dd0  mov x19,x0
  001f2dd4  str x0,[sp, #0x310]
  001f2dd8  str x8,[sp, #0x300]
  001f2ddc  str x21,[sp, #0x308]
  001f2de0  mov x0,x19
  001f2de4  mov x1,x22
  001f2de8  mov x2,x21
  001f2dec  bl 0x008714b0
  001f2df0  strb wzr,[x19, x21]
  001f2df4  movi v0.2D,#0x0
  001f2df8  add x19,sp,#0x1e0
  001f2dfc  ldrb w8,[sp, #0x1e0]
  001f2e00  ldr x9,[sp, #0x1f0]
  001f2e04  orr x10,x19,#0x1
  001f2e08  add x1,sp,#0x160
  001f2e0c  tst w8,#0x1
  001f2e10  csel x0,x10,x9,eq
  001f2e14  stp q0,q0,[sp, #0x160]
  001f2e18  stp q0,q0,[sp, #0x180]
  001f2e1c  stp q0,q0,[sp, #0x1a0]
  001f2e20  stp q0,q0,[sp, #0x1c0]
  001f2e24  bl 0x00871550
  001f2e28  cbz w0,0x002f3428
  001f2e2c  movi v0.2D,#0x0
  001f2e30  ldrb w8,[sp, #0x1f8]
  001f2e34  ldr x9,[sp, #0x208]
  001f2e38  add x10,x19,#0x19
  001f2e3c  add x1,sp,#0x160
  001f2e40  tst w8,#0x1
  001f2e44  csel x0,x10,x9,eq
  001f2e48  stp q0,q0,[sp, #0x160]
  001f2e4c  stp q0,q0,[sp, #0x180]
  001f2e50  stp q0,q0,[sp, #0x1a0]
  001f2e54  stp q0,q0,[sp, #0x1c0]
  001f2e58  bl 0x00871550
  001f2e5c  cbz w0,0x002f3428
  001f2e60  movi v0.2D,#0x0
  001f2e64  ldrb w8,[sp, #0x210]
  001f2e68  ldr x9,[sp, #0x220]
  001f2e6c  add x19,sp,#0x1e0
  001f2e70  add x1,sp,#0x160
  001f2e74  add x10,x19,#0x31
  001f2e78  tst w8,#0x1
  001f2e7c  csel x0,x10,x9,eq
  001f2e80  stp q0,q0,[sp, #0x160]
  001f2e84  stp q0,q0,[sp, #0x180]
  001f2e88  stp q0,q0,[sp, #0x1a0]
  001f2e8c  stp q0,q0,[sp, #0x1c0]
  001f2e90  bl 0x00871550
  001f2e94  cbz w0,0x002f3428
  001f2e98  movi v0.2D,#0x0
  001f2e9c  ldrb w8,[sp, #0x228]
  001f2ea0  ldr x9,[sp, #0x238]
  001f2ea4  add x10,x19,#0x49
  001f2ea8  add x1,sp,#0x160
  001f2eac  tst w8,#0x1
  001f2eb0  csel x0,x10,x9,eq
  001f2eb4  stp q0,q0,[sp, #0x160]
  001f2eb8  stp q0,q0,[sp, #0x180]
  001f2ebc  stp q0,q0,[sp, #0x1a0]
  001f2ec0  stp q0,q0,[sp, #0x1c0]
  001f2ec4  bl 0x00871550
  001f2ec8  cbz w0,0x002f3428
  001f2ecc  movi v0.2D,#0x0
  001f2ed0  ldrb w8,[sp, #0x240]
  001f2ed4  ldr x9,[sp, #0x250]
  001f2ed8  add x19,sp,#0x1e0
  001f2edc  add x1,sp,#0x160
  001f2ee0  add x10,x19,#0x61
  001f2ee4  tst w8,#0x1
  001f2ee8  csel x0,x10,x9,eq
  001f2eec  stp q0,q0,[sp, #0x160]
  001f2ef0  stp q0,q0,[sp, #0x180]
  001f2ef4  stp q0,q0,[sp, #0x1a0]
  001f2ef8  stp q0,q0,[sp, #0x1c0]
  001f2efc  bl 0x00871550
  001f2f00  cbz w0,0x002f3428
  001f2f04  movi v0.2D,#0x0
  001f2f08  ldrb w8,[sp, #0x258]
  001f2f0c  ldr x9,[sp, #0x268]
  001f2f10  add x10,x19,#0x79
  001f2f14  add x1,sp,#0x160
  001f2f18  tst w8,#0x1
  001f2f1c  csel x0,x10,x9,eq
  001f2f20  stp q0,q0,[sp, #0x160]
  001f2f24  stp q0,q0,[sp, #0x180]
  001f2f28  stp q0,q0,[sp, #0x1a0]
  001f2f2c  stp q0,q0,[sp, #0x1c0]
  001f2f30  bl 0x00871550
  001f2f34  cbz w0,0x002f3428
  001f2f38  movi v0.2D,#0x0
  001f2f3c  ldrb w8,[sp, #0x270]
  001f2f40  ldr x9,[sp, #0x280]
  001f2f44  add x19,sp,#0x1e0
  001f2f48  add x1,sp,#0x160
  001f2f4c  add x10,x19,#0x91
  001f2f50  tst w8,#0x1
  001f2f54  csel x0,x10,x9,eq
  001f2f58  stp q0,q0,[sp, #0x160]
  001f2f5c  stp q0,q0,[sp, #0x180]
  001f2f60  stp q0,q0,[sp, #0x1a0]
  001f2f64  stp q0,q0,[sp, #0x1c0]
  001f2f68  bl 0x00871550
  001f2f6c  cbz w0,0x002f3428
  001f2f70  movi v0.2D,#0x0
  001f2f74  ldrb w8,[sp, #0x288]
  001f2f78  ldr x9,[sp, #0x298]
  001f2f7c  add x10,x19,#0xa9
  001f2f80  add x1,sp,#0x160
  001f2f84  tst w8,#0x1
  001f2f88  csel x0,x10,x9,eq
  001f2f8c  stp q0,q0,[sp, #0x160]
  001f2f90  stp q0,q0,[sp, #0x180]
  001f2f94  stp q0,q0,[sp, #0x1a0]
  001f2f98  stp q0,q0,[sp, #0x1c0]
  001f2f9c  bl 0x00871550
  001f2fa0  cbz w0,0x002f3428
  001f2fa4  movi v0.2D,#0x0
  001f2fa8  ldrb w8,[sp, #0x2a0]
  001f2fac  ldr x9,[sp, #0x2b0]
  001f2fb0  add x19,sp,#0x1e0
  001f2fb4  add x1,sp,#0x160
  001f2fb8  add x10,x19,#0xc1
  001f2fbc  tst w8,#0x1
  001f2fc0  csel x0,x10,x9,eq
  001f2fc4  stp q0,q0,[sp, #0x160]
  001f2fc8  stp q0,q0,[sp, #0x180]
  001f2fcc  stp q0,q0,[sp, #0x1a0]
  001f2fd0  stp q0,q0,[sp, #0x1c0]
  001f2fd4  bl 0x00871550
  001f2fd8  cbz w0,0x002f3428
  001f2fdc  movi v0.2D,#0x0
  001f2fe0  ldrb w8,[sp, #0x2b8]
  001f2fe4  ldr x9,[sp, #0x2c8]
  001f2fe8  add x10,x19,#0xd9
  001f2fec  add x1,sp,#0x160
  001f2ff0  tst w8,#0x1
  001f2ff4  csel x0,x10,x9,eq
  001f2ff8  stp q0,q0,[sp, #0x160]
  001f2ffc  stp q0,q0,[sp, #0x180]
  001f3000  stp q0,q0,[sp, #0x1a0]
  001f3004  stp q0,q0,[sp, #0x1c0]
  001f3008  bl 0x00871550
  001f300c  cbz w0,0x002f3428
  001f3010  movi v0.2D,#0x0
  001f3014  ldrb w8,[sp, #0x2d0]
  001f3018  ldr x9,[sp, #0x2e0]
  001f301c  add x19,sp,#0x1e0
  001f3020  add x1,sp,#0x160
  001f3024  add x10,x19,#0xf1
  001f3028  tst w8,#0x1
  001f302c  csel x0,x10,x9,eq
  001f3030  stp q0,q0,[sp, #0x160]
  001f3034  stp q0,q0,[sp, #0x180]
  001f3038  stp q0,q0,[sp, #0x1a0]
  001f303c  stp q0,q0,[sp, #0x1c0]
  001f3040  bl 0x00871550
  001f3044  cbz w0,0x002f3428
  001f3048  movi v0.2D,#0x0
  001f304c  ldrb w8,[sp, #0x2e8]
  001f3050  ldr x9,[sp, #0x2f8]
  001f3054  add x10,x19,#0x109
  001f3058  add x1,sp,#0x160
  001f305c  tst w8,#0x1
  001f3060  csel x0,x10,x9,eq
  001f3064  stp q0,q0,[sp, #0x160]
  001f3068  stp q0,q0,[sp, #0x180]
  001f306c  stp q0,q0,[sp, #0x1a0]
  001f3070  stp q0,q0,[sp, #0x1c0]
  001f3074  bl 0x00871550
  001f3078  cbz w0,0x002f3428
  001f307c  movi v0.2D,#0x0
  001f3080  ldrb w8,[sp, #0x300]
  001f3084  ldr x9,[sp, #0x310]
  001f3088  add x10,sp,#0x1e0
  001f308c  add x1,sp,#0x160
  001f3090  add x10,x10,#0x121
  001f3094  tst w8,#0x1
  001f3098  csel x0,x10,x9,eq
  001f309c  stp q0,q0,[sp, #0x160]
  001f30a0  stp q0,q0,[sp, #0x180]
  001f30a4  stp q0,q0,[sp, #0x1a0]
  001f30a8  stp q0,q0,[sp, #0x1c0]
  001f30ac  bl 0x00871550
  001f30b0  cbz w0,0x002f3428
  001f30b4  adrp x0,0x171000
  001f30b8  add x0,x0,#0xe1e
  001f30bc  bl 0x00871560
  001f30c0  cbz x0,0x002f3418
  001f30c4  mov x1,#-0x1
  001f30c8  mov x20,x0
  001f30cc  bl 0x00871570
  001f30d0  cmp x0,#0xfff
  001f30d4  b.hi 0x002f3418
  001f30d8  mov x0,x20
  001f30dc  bl 0x008714a0
  001f30e0  cmn x0,#0x10
  001f30e4  b.cs 0x002f5dd4
  001f30e8  mov x21,x0
  001f30ec  cmp x0,#0x17
  001f30f0  b.cs 0x002f310c
  001f30f4  lsl w8,w21,#0x1
  001f30f8  add x9,sp,#0x140
  001f30fc  orr x19,x9,#0x1
  001f3100  strb w8,[sp, #0x140]
  001f3104  cbnz x21,0x002f312c
  001f3108  b 0x002f313c
  001f310c  orr x8,x21,#0xf
  001f3110  add x22,x8,#0x1
  001f3114  mov x0,x22
  001f3118  bl 0x0086ab34
  001f311c  orr x8,x22,#0x1
  001f3120  mov x19,x0
  001f3124  stp x21,x0,[sp, #0x148]
  001f3128  str x8,[sp, #0x140]
  001f312c  mov x0,x19
  001f3130  mov x1,x20
  001f3134  mov x2,x21
  001f3138  bl 0x008714b0
  001f313c  add x8,sp,#0x140
  001f3140  add x9,sp,#0x128
  001f3144  mov x20,xzr
  001f3148  orr x27,x8,#0x1
  001f314c  add x8,sp,#0xf8
  001f3150  strb wzr,[x19, x21]
  001f3154  orr x8,x8,#0x1
  001f3158  orr x28,x9,#0x1
  001f315c  mov w22,#0x5
  001f3160  str x8,[sp, #0x78]
  001f3164  add x8,sp,#0x110
  001f3168  orr x21,x8,#0x1
  001f316c  b 0x002f3174
  001f3170  cbnz w19,0x002f33f0
  001f3174  ldrb w8,[sp, #0x140]
  001f3178  ldr x9,[sp, #0x148]
  001f317c  lsr x10,x8,#0x1
  001f3180  tst w8,#0x1
  001f3184  csel x8,x10,x9,eq
  001f3188  cmp x20,x8
  001f318c  b.hi 0x002f33f8
  001f3190  add x0,sp,#0x140
  001f3194  mov w1,#0x3a
  001f3198  mov x2,x20
  001f319c  bl 0x00825c04
  001f31a0  ldrb w8,[sp, #0x140]
  001f31a4  ldr x9,[sp, #0x148]
  001f31a8  lsr x10,x8,#0x1
  001f31ac  tst w8,#0x1
  001f31b0  csel x9,x10,x9,eq
  001f31b4  subs x9,x9,x20
  001f31b8  b.cc 0x002f5d88
  001f31bc  sub x10,x0,x20
  001f31c0  cmn x0,#0x1
  001f31c4  ldr x11,[sp, #0x150]
  001f31c8  csinv x10,x10,xzr,ne
  001f31cc  tst w8,#0x1
  001f31d0  mov x23,x0
  001f31d4  csel x26,x27,x11,eq
  001f31d8  cmp x9,x10
  001f31dc  csel x24,x9,x10,cc
  001f31e0  cmn x24,#0x10
  001f31e4  b.cs 0x002f5da0
  001f31e8  cmp x24,#0x17
  001f31ec  b.cs 0x002f3204
  001f31f0  lsl w8,w24,#0x1
  001f31f4  mov x19,x28
  001f31f8  strb w8,[sp, #0x128]
  001f31fc  cbnz x24,0x002f3228
  001f3200  b 0x002f3238
  001f3204  orr x8,x24,#0xf
  001f3208  add x25,x8,#0x1
  001f320c  mov x0,x25
  001f3210  bl 0x0086ab34
  001f3214  orr x8,x25,#0x1
  001f3218  ldr x25,[sp, #0x38]
  001f321c  mov x19,x0
  001f3220  stp x24,x0,[sp, #0x130]
  001f3224  str x8,[sp, #0x128]
  001f3228  add x1,x26,x20
  001f322c  mov x0,x19
  001f3230  mov x2,x24
  001f3234  bl 0x008714b0
  001f3238  strb wzr,[x19, x24]
  001f323c  ldrb w8,[sp, #0x128]
  001f3240  ldr x9,[sp, #0x130]
  001f3244  lsr x10,x8,#0x1
  001f3248  ands w8,w8,#0x1
  001f324c  csel x9,x10,x9,eq
  001f3250  cbz x9,0x002f32b4
  001f3254  ldr x9,[sp, #0x138]
  001f3258  cmp w8,#0x0
  001f325c  csel x9,x28,x9,eq
  001f3260  ldrb w9,[x9]
  001f3264  cmp w9,#0x2f
  001f3268  b.ne 0x002f32b4
  001f326c  adrp x8,0x940000
  001f3270  add x8,x8,#0x560
  001f3274  ldarb w8,[x8]
  001f3278  tbz w8,#0x0,0x002f33b8
  001f327c  adrp x8,0x940000
  001f3280  ldr x25,[x8, #0x558]
  001f3284  mov x0,x25
  001f3288  bl 0x008714a0
  001f328c  cmn x0,#0x10
  001f3290  b.cs 0x002f5db8
  001f3294  mov x24,x0
  001f3298  cmp x0,#0x17
  001f329c  b.cs 0x002f32c4
  001f32a0  lsl w8,w24,#0x1
  001f32a4  ldr x19,[sp, #0x78]
  001f32a8  strb w8,[sp, #0xf8]
  001f32ac  cbnz x24,0x002f32e4
  001f32b0  b 0x002f32f4
  001f32b4  adds x9,x23,#0x1
  001f32b8  csel w19,w22,wzr,cs
  001f32bc  csel x20,x20,x9,cs
  001f32c0  b 0x002f33a8
  001f32c4  orr x8,x24,#0xf
  001f32c8  add x26,x8,#0x1
  001f32cc  mov x0,x26
  001f32d0  bl 0x0086ab34
  001f32d4  orr x8,x26,#0x1
  001f32d8  mov x19,x0
  001f32dc  stp x24,x0,[sp, #0x100]
  001f32e0  str x8,[sp, #0xf8]
  001f32e4  mov x0,x19
  001f32e8  mov x1,x25
  001f32ec  mov x2,x24
  001f32f0  bl 0x008714b0
  001f32f4  ldrb w8,[sp, #0x128]
  001f32f8  ldp x10,x9,[sp, #0x130]
  001f32fc  strb wzr,[x19, x24]
  001f3300  lsr x11,x8,#0x1
  001f3304  tst w8,#0x1
  001f3308  csel x2,x28,x9,eq
  001f330c  csel x3,x11,x10,eq
  001f3310  add x0,sp,#0xf8
  001f3314  mov x1,xzr
  001f3318  bl 0x0081bd2c
  001f331c  ldr q0,[x0]
  001f3320  add x1,sp,#0x160
  001f3324  str q0,[sp, #0x110]
  001f3328  movi v0.2D,#0x0
  001f332c  ldr x19,[x0, #0x10]
  001f3330  str x19,[sp, #0x120]
  001f3334  stp xzr,xzr,[x0, #0x8]
  001f3338  str xzr,[x0]
  001f333c  ldrb w25,[sp, #0x110]
  001f3340  stp q0,q0,[sp, #0x160]
  001f3344  stp q0,q0,[sp, #0x180]
  001f3348  tst w25,#0x1
  001f334c  stp q0,q0,[sp, #0x1a0]
  001f3350  csel x0,x21,x19,eq
  001f3354  stp q0,q0,[sp, #0x1c0]
  001f3358  bl 0x00871550
  001f335c  mov w24,w0
  001f3360  tbz w25,#0x0,0x002f336c
  001f3364  mov x0,x19
  001f3368  bl 0x0086ac1c
  001f336c  ldrb w8,[sp, #0xf8]
  001f3370  tbz w8,#0x0,0x002f337c
  001f3374  ldr x0,[sp, #0x108]
  001f3378  bl 0x0086ac1c
  001f337c  adds x8,x23,#0x1
  001f3380  ldrb w11,[sp, #0x128]
  001f3384  ldr x25,[sp, #0x38]
  001f3388  cset w9,cs
  001f338c  csel w10,w22,wzr,cs
  001f3390  cmp w24,#0x0
  001f3394  csinc w9,w9,wzr,ne
  001f3398  csinc w19,w10,wzr,ne
  001f339c  cmp w9,#0x0
  001f33a0  csel x20,x20,x8,ne
  001f33a4  and w8,w11,#0x1
  001f33a8  cbz w8,0x002f3170
  001f33ac  ldr x0,[sp, #0x138]
  001f33b0  bl 0x0086ac1c
  001f33b4  b 0x002f3170
  001f33b8  adrp x0,0x940000
  001f33bc  add x0,x0,#0x560
  001f33c0  bl 0x008508d4
  001f33c4  cbz w0,0x002f327c
  001f33c8  bl 0x002f7bb4
  001f33cc  adrp x0,0x940000
  001f33d0  add x0,x0,#0x404
  001f33d4  bl 0x002f7c3c
  001f33d8  adrp x8,0x940000
  001f33dc  add x8,x8,#0x558
  001f33e0  str x0,[x8], #0x8
  001f33e4  mov x0,x8
  001f33e8  bl 0x00850a04
  001f33ec  b 0x002f327c
  001f33f0  cmp w19,#0x5
  001f33f4  b.ne 0x002f3400
  001f33f8  mov w19,#0x1
  001f33fc  b 0x002f3404
  001f3400  mov w19,wzr
  001f3404  ldrb w8,[sp, #0x140]
  001f3408  tbz w8,#0x0,0x002f3414
  001f340c  ldr x0,[sp, #0x150]
  001f3410  bl 0x0086ac1c
  001f3414  tbz w19,#0x0,0x002f3428
  001f3418  mov w19,wzr
  001f341c  ldrb w8,[sp, #0x300]
  001f3420  tbz w8,#0x0,0x002f343c
  001f3424  b 0x002f3434
  001f3428  mov w19,#0x1
  001f342c  ldrb w8,[sp, #0x300]
  001f3430  tbz w8,#0x0,0x002f343c
  001f3434  ldr x0,[sp, #0x310]
  001f3438  bl 0x0086ac1c
  001f343c  ldrb w8,[sp, #0x2e8]
  001f3440  tbnz w8,#0x0,0x002f34a4
  001f3444  ldrb w8,[sp, #0x2d0]
  001f3448  tbnz w8,#0x0,0x002f34b4
  001f344c  ldrb w8,[sp, #0x2b8]
  001f3450  tbnz w8,#0x0,0x002f34c4
  001f3454  ldrb w8,[sp, #0x2a0]
  001f3458  tbnz w8,#0x0,0x002f34d4
  001f345c  ldrb w8,[sp, #0x288]
  001f3460  tbnz w8,#0x0,0x002f34e4
  001f3464  ldrb w8,[sp, #0x270]
  001f3468  tbnz w8,#0x0,0x002f34f4
  001f346c  ldrb w8,[sp, #0x258]
  001f3470  tbnz w8,#0x0,0x002f3504
  001f3474  ldrb w8,[sp, #0x240]
  001f3478  tbnz w8,#0x0,0x002f3514
  001f347c  ldrb w8,[sp, #0x228]
  001f3480  tbnz w8,#0x0,0x002f3524
  001f3484  ldrb w8,[sp, #0x210]
  001f3488  tbnz w8,#0x0,0x002f3534
  001f348c  ldrb w8,[sp, #0x1f8]
  001f3490  tbnz w8,#0x0,0x002f3544
  001f3494  ldrb w8,[sp, #0x1e0]
  001f3498  tbnz w8,#0x0,0x002f3554
  001f349c  cbnz w19,0x002f3560
  001f34a0  b 0x002f3598
  001f34a4  ldr x0,[sp, #0x2f8]
  001f34a8  bl 0x0086ac1c
  001f34ac  ldrb w8,[sp, #0x2d0]
  001f34b0  tbz w8,#0x0,0x002f344c
  001f34b4  ldr x0,[sp, #0x2e0]
  001f34b8  bl 0x0086ac1c
  001f34bc  ldrb w8,[sp, #0x2b8]
  001f34c0  tbz w8,#0x0,0x002f3454
  001f34c4  ldr x0,[sp, #0x2c8]
  001f34c8  bl 0x0086ac1c
  001f34cc  ldrb w8,[sp, #0x2a0]
  001f34d0  tbz w8,#0x0,0x002f345c
  001f34d4  ldr x0,[sp, #0x2b0]
  001f34d8  bl 0x0086ac1c
  001f34dc  ldrb w8,[sp, #0x288]
  001f34e0  tbz w8,#0x0,0x002f3464
  001f34e4  ldr x0,[sp, #0x298]
  001f34e8  bl 0x0086ac1c
  001f34ec  ldrb w8,[sp, #0x270]
  001f34f0  tbz w8,#0x0,0x002f346c
  001f34f4  ldr x0,[sp, #0x280]
  001f34f8  bl 0x0086ac1c
  001f34fc  ldrb w8,[sp, #0x258]
  001f3500  tbz w8,#0x0,0x002f3474
  001f3504  ldr x0,[sp, #0x268]
  001f3508  bl 0x0086ac1c
  001f350c  ldrb w8,[sp, #0x240]
  001f3510  tbz w8,#0x0,0x002f347c
  001f3514  ldr x0,[sp, #0x250]
  001f3518  bl 0x0086ac1c
  001f351c  ldrb w8,[sp, #0x228]
  001f3520  tbz w8,#0x0,0x002f3484
  001f3524  ldr x0,[sp, #0x238]
  001f3528  bl 0x0086ac1c
  001f352c  ldrb w8,[sp, #0x210]
  001f3530  tbz w8,#0x0,0x002f348c
  001f3534  ldr x0,[sp, #0x220]
  001f3538  bl 0x0086ac1c
  001f353c  ldrb w8,[sp, #0x1f8]
  001f3540  tbz w8,#0x0,0x002f3494
  001f3544  ldr x0,[sp, #0x208]
  001f3548  bl 0x0086ac1c
  001f354c  ldrb w8,[sp, #0x1e0]
  001f3550  tbz w8,#0x0,0x002f349c
  001f3554  ldr x0,[sp, #0x1f0]
  001f3558  bl 0x0086ac1c
  001f355c  cbz w19,0x002f3598
  001f3560  ldrb w8,[sp, #0x80]
  001f3564  ldr x9,[sp, #0x88]
  001f3568  lsr x10,x8,#0x1
  001f356c  tst w8,#0x1
  001f3570  csel x8,x10,x9,eq
  001f3574  cbz x8,0x002f3584
  001f3578  add x0,sp,#0x80
  001f357c  mov w1,#0x2c
  001f3580  bl 0x0081bba8
  001f3584  adrp x1,0x170000
  001f3588  add x1,x1,#0x29c
  001f358c  add x0,sp,#0x80
  001f3590  bl 0x00826470
  001f3594  mov w19,#0x1
  001f3598  adrp x8,0x940000
  001f359c  add x8,x8,#0x580
  001f35a0  adrp x20,0x940000
  001f35a4  add x20,x20,#0x578
  001f35a8  ldarb w8,[x8]
  001f35ac  tbz w8,#0x0,0x002f54d4
  001f35b0  str w19,[sp, #0x54]
  001f35b4  ldr x0,[x20], #0x20
  001f35b8  ldarb w8,[x20]
  001f35bc  tbz w8,#0x0,0x002f5510
  001f35c0  adrp x8,0x940000
  001f35c4  ldr x1,[x8, #0x590]
  001f35c8  bl 0x00871580
  001f35cc  str x0,[sp, #0x78]
  001f35d0  cbz x0,0x002f43e8
  001f35d4  adrp x8,0x940000
  001f35d8  add x8,x8,#0x5b0
  001f35dc  ldarb w8,[x8]
  001f35e0  tbz w8,#0x0,0x002f58d4
  001f35e4  adrp x8,0x940000
  001f35e8  ldr x23,[x8, #0x5a8]
  001f35ec  mov x0,x23
  001f35f0  bl 0x008714a0
  001f35f4  cmn x0,#0x11
  001f35f8  b.hi 0x002f5910
  001f35fc  mov x22,x0
  001f3600  cmp x0,#0x17
  001f3604  b.cs 0x002f3620
  001f3608  lsl w8,w22,#0x1
  001f360c  add x9,sp,#0x140
  001f3610  orr x19,x9,#0x1
  001f3614  strb w8,[sp, #0x140]
  001f3618  cbnz x22,0x002f3640
  001f361c  b 0x002f3650
  001f3620  orr x8,x22,#0xf
  001f3624  add x24,x8,#0x1
  001f3628  mov x0,x24
  001f362c  bl 0x0086ab34
  001f3630  orr x8,x24,#0x1
  001f3634  mov x19,x0
  001f3638  stp x22,x0,[sp, #0x148]
  001f363c  str x8,[sp, #0x140]
  001f3640  mov x0,x19
  001f3644  mov x1,x23
  001f3648  mov x2,x22
  001f364c  bl 0x008714b0
  001f3650  strb wzr,[x19, x22]
  001f3654  adrp x8,0x940000
  001f3658  add x8,x8,#0x5c8
  001f365c  ldarb w8,[x8]
  001f3660  tbz w8,#0x0,0x002f5918
  001f3664  adrp x8,0x940000
  001f3668  ldr x23,[x8, #0x5c0]
  001f366c  mov x0,x23
  001f3670  bl 0x008714a0
  001f3674  cmn x0,#0x10
  001f3678  b.cs 0x002f5954
  001f367c  mov x22,x0
  001f3680  cmp x0,#0x17
  001f3684  b.cs 0x002f36a0
  001f3688  lsl w8,w22,#0x1
  001f368c  add x9,sp,#0x128
  001f3690  orr x19,x9,#0x1
  001f3694  strb w8,[sp, #0x128]
  001f3698  cbnz x22,0x002f36c0
  001f369c  b 0x002f36d0
  001f36a0  orr x8,x22,#0xf
  001f36a4  add x24,x8,#0x1
  001f36a8  mov x0,x24
  001f36ac  bl 0x0086ab34
  001f36b0  orr x8,x24,#0x1
  001f36b4  mov x19,x0
  001f36b8  stp x22,x0,[sp, #0x130]
  001f36bc  str x8,[sp, #0x128]
  001f36c0  mov x0,x19
  001f36c4  mov x1,x23
  001f36c8  mov x2,x22
  001f36cc  bl 0x008714b0
  001f36d0  strb wzr,[x19, x22]
  001f36d4  adrp x8,0x940000
  001f36d8  add x8,x8,#0x5e0
  001f36dc  ldarb w8,[x8]
  001f36e0  tbz w8,#0x0,0x002f596c
  001f36e4  adrp x8,0x940000
  001f36e8  ldr x23,[x8, #0x5d8]
  001f36ec  mov x0,x23
  001f36f0  bl 0x008714a0
  001f36f4  cmn x0,#0x10
  001f36f8  b.cs 0x002f59a8
  001f36fc  mov x22,x0
  001f3700  cmp x0,#0x17
  001f3704  b.cs 0x002f3720
  001f3708  lsl w8,w22,#0x1
  001f370c  add x9,sp,#0x110
  001f3710  orr x19,x9,#0x1
  001f3714  strb w8,[sp, #0x110]
  001f3718  cbnz x22,0x002f3740
  001f371c  b 0x002f3750
  001f3720  orr x8,x22,#0xf
  001f3724  add x24,x8,#0x1
  001f3728  mov x0,x24
  001f372c  bl 0x0086ab34
  001f3730  orr x8,x24,#0x1
  001f3734  mov x19,x0
  001f3738  stp x22,x0,[sp, #0x118]
  001f373c  str x8,[sp, #0x110]
  001f3740  mov x0,x19
  001f3744  mov x1,x23
  001f3748  mov x2,x22
  001f374c  bl 0x008714b0
  001f3750  strb wzr,[x19, x22]
  001f3754  adrp x8,0x940000
  001f3758  add x8,x8,#0x600
  001f375c  ldarb w8,[x8]
  001f3760  tbz w8,#0x0,0x002f59c0
  001f3764  adrp x8,0x940000
  001f3768  ldr x23,[x8, #0x5f8]
  001f376c  mov x0,x23
  001f3770  bl 0x008714a0
  001f3774  cmn x0,#0x10
  001f3778  b.cs 0x002f59fc
  001f377c  mov x22,x0
  001f3780  cmp x0,#0x17
  001f3784  b.cs 0x002f37a0
  001f3788  lsl w8,w22,#0x1
  001f378c  add x9,sp,#0xf8
  001f3790  orr x19,x9,#0x1
  001f3794  strb w8,[sp, #0xf8]
  001f3798  cbnz x22,0x002f37c0
  001f379c  b 0x002f37d0
  001f37a0  orr x8,x22,#0xf
  001f37a4  add x24,x8,#0x1
  001f37a8  mov x0,x24
  001f37ac  bl 0x0086ab34
  001f37b0  orr x8,x24,#0x1
  001f37b4  mov x19,x0
  001f37b8  stp x22,x0,[sp, #0x100]
  001f37bc  str x8,[sp, #0xf8]
  001f37c0  mov x0,x19
  001f37c4  mov x1,x23
  001f37c8  mov x2,x22
  001f37cc  bl 0x008714b0
  001f37d0  strb wzr,[x19, x22]
  001f37d4  adrp x8,0x940000
  001f37d8  add x8,x8,#0x618
  001f37dc  ldarb w8,[x8]
  001f37e0  tbz w8,#0x0,0x002f5a14
  001f37e4  adrp x8,0x940000
  001f37e8  ldr x23,[x8, #0x610]
  001f37ec  mov x0,x23
  001f37f0  bl 0x008714a0
  001f37f4  cmn x0,#0x10
  001f37f8  b.cs 0x002f5a50
  001f37fc  mov x22,x0
  001f3800  cmp x0,#0x17
  001f3804  b.cs 0x002f3820
  001f3808  lsl w8,w22,#0x1
  001f380c  add x9,sp,#0xe0
  001f3810  orr x19,x9,#0x1
  001f3814  strb w8,[sp, #0xe0]
  001f3818  cbnz x22,0x002f3840
  001f381c  b 0x002f3850
  001f3820  orr x8,x22,#0xf
  001f3824  add x24,x8,#0x1
  001f3828  mov x0,x24
  001f382c  bl 0x0086ab34
  001f3830  orr x8,x24,#0x1
  001f3834  mov x19,x0
  001f3838  stp x22,x0,[sp, #0xe8]
  001f383c  str x8,[sp, #0xe0]
  001f3840  mov x0,x19
  001f3844  mov x1,x23
  001f3848  mov x2,x22
  001f384c  bl 0x008714b0
  001f3850  add x8,sp,#0xc8
  001f3854  add x10,sp,#0x160
  001f3858  add x9,sp,#0xb0
  001f385c  orr x25,x8,#0x1
  001f3860  add x8,x10,#0x60
  001f3864  orr x11,x9,#0x1
  001f3868  str x8,[sp, #0x20]
  001f386c  add x8,sp,#0x98
  001f3870  add x9,sp,#0x128
  001f3874  orr x8,x8,#0x1
  001f3878  mov w24,#0x20
  001f387c  mov w21,#0x2d20
  001f3880  str x8,[sp, #0x8]
  001f3884  add x8,sp,#0x140
  001f3888  orr x8,x8,#0x1
  001f388c  strb wzr,[x19, x22]
  001f3890  stp x8,x11,[sp, #0x68]
  001f3894  add x11,x10,#0x61
  001f3898  orr x8,x9,#0x1
  001f389c  stp x8,x11,[sp, #0x58]
  001f38a0  add x8,sp,#0x110
  001f38a4  add x11,x10,#0x48
  001f38a8  orr x8,x8,#0x1
  001f38ac  add x9,sp,#0xf8
  001f38b0  add x10,x10,#0x49
  001f38b4  stp x8,x11,[sp, #0x28]
  001f38b8  add x8,sp,#0xe0
  001f38bc  str x10,[sp, #0x48]
  001f38c0  orr x10,x9,#0x1
  001f38c4  orr x8,x8,#0x1
  001f38c8  stp x8,x10,[sp, #0x10]
  001f38cc  b 0x002f38d4
  001f38d0  tbnz w19,#0x0,0x002f4320
  001f38d4  ldr x2,[sp, #0x78]
  001f38d8  add x0,sp,#0x1e0
  001f38dc  mov w1,#0x400
  001f38e0  bl 0x00871590
  001f38e4  mov x22,x0
  001f38e8  cbz x0,0x002f4320
  001f38ec  add x0,sp,#0x1e0
  001f38f0  bl 0x008714a0
  001f38f4  cmn x0,#0x10
  001f38f8  b.cs 0x002f5044
  001f38fc  mov x26,x0
  001f3900  cmp x0,#0x17
  001f3904  b.cs 0x002f391c
  001f3908  lsl w8,w26,#0x1
  001f390c  mov x19,x25
  001f3910  strb w8,[sp, #0xc8]
  001f3914  cbnz x26,0x002f393c
  001f3918  b 0x002f394c
  001f391c  orr x8,x26,#0xf
  001f3920  add x23,x8,#0x1
  001f3924  mov x0,x23
  001f3928  bl 0x0086ab34
  001f392c  orr x8,x23,#0x1
  001f3930  mov x19,x0
  001f3934  stp x26,x0,[sp, #0xd0]
  001f3938  str x8,[sp, #0xc8]
  001f393c  add x1,sp,#0x1e0
  001f3940  mov x0,x19
  001f3944  mov x2,x26
  001f3948  bl 0x008714f0
  001f394c  movi v0.2D,#0x0
  001f3950  add x0,sp,#0xc8
  001f3954  mov w1,#0x20
  001f3958  mov x2,xzr
  001f395c  strb wzr,[x19, x26]
  001f3960  str xzr,[sp, #0x1d0]
  001f3964  stp q0,q0,[sp, #0x170]
  001f3968  stp q0,q0,[sp, #0x190]
  001f396c  stp q0,q0,[sp, #0x1b0]
  001f3970  str q0,[sp, #0x160]
  001f3974  bl 0x00825c04
  001f3978  ldrb w8,[sp, #0xc8]
  001f397c  lsr x9,x8,#0x1
  001f3980  tst w8,#0x1
  001f3984  ldp x10,x8,[sp, #0xd0]
  001f3988  csel x9,x9,x10,eq
  001f398c  csel x19,x25,x8,eq
  001f3990  cmp x9,x0
  001f3994  csel x26,x9,x0,cc
  001f3998  cmn x26,#0x11
  001f399c  b.hi 0x002f5028
  001f39a0  mov x28,x0
  001f39a4  cmp x26,#0x17
  001f39a8  b.cs 0x002f3ccc
  001f39ac  lsl w8,w26,#0x1
  001f39b0  ldr x27,[sp, #0x70]
  001f39b4  strb w8,[sp, #0xb0]
  001f39b8  cbnz x26,0x002f3cec
  001f39bc  ldrb w8,[sp, #0x160]
  001f39c0  strb wzr,[x27, x26]
  001f39c4  tbz w8,#0x0,0x002f39d0
  001f39c8  ldr x0,[sp, #0x170]
  001f39cc  bl 0x0086ac1c
  001f39d0  ldr q0,[sp, #0xb0]
  001f39d4  ldr x8,[sp, #0xc0]
  001f39d8  cmn x28,#0x3
  001f39dc  str q0,[sp, #0x160]
  001f39e0  str x8,[sp, #0x170]
  001f39e4  b.hi 0x002f3c6c
  001f39e8  add x26,x28,#0x1
  001f39ec  add x0,sp,#0xc8
  001f39f0  mov w1,#0x20
  001f39f4  mov x2,x26
  001f39f8  bl 0x00825c04
  001f39fc  ldrb w8,[sp, #0xc8]
  001f3a00  ldr x9,[sp, #0xd0]
  001f3a04  lsr x10,x8,#0x1
  001f3a08  tst w8,#0x1
  001f3a0c  csel x9,x10,x9,eq
  001f3a10  subs x9,x9,x26
  001f3a14  b.cc 0x002f5060
  001f3a18  sub x10,x0,x26
  001f3a1c  cmn x0,#0x1
  001f3a20  ldr x11,[sp, #0xd8]
  001f3a24  csinv x10,x10,xzr,ne
  001f3a28  tst w8,#0x1
  001f3a2c  mov x28,x0
  001f3a30  csel x20,x25,x11,eq
  001f3a34  cmp x9,x10
  001f3a38  csel x27,x9,x10,cc
  001f3a3c  cmn x27,#0x11
  001f3a40  b.hi 0x002f5028
  001f3a44  cmp x27,#0x17
  001f3a48  b.cs 0x002f3d0c
  001f3a4c  lsl w8,w27,#0x1
  001f3a50  ldr x19,[sp, #0x70]
  001f3a54  strb w8,[sp, #0xb0]
  001f3a58  cbnz x27,0x002f3d2c
  001f3a5c  ldrb w8,[sp, #0x178]
  001f3a60  strb wzr,[x19, x27]
  001f3a64  tbz w8,#0x0,0x002f3a70
  001f3a68  ldr x0,[sp, #0x188]
  001f3a6c  bl 0x0086ac1c
  001f3a70  ldr q0,[sp, #0xb0]
  001f3a74  ldr x8,[sp, #0xc0]
  001f3a78  cmn x28,#0x3
  001f3a7c  add x9,sp,#0x160
  001f3a80  stur q0,[x9, #0x18]
  001f3a84  stur x8,[x9, #0x28]
  001f3a88  b.hi 0x002f3c6c
  001f3a8c  add x26,x28,#0x1
  001f3a90  add x0,sp,#0xc8
  001f3a94  mov w1,#0x20
  001f3a98  mov x2,x26
  001f3a9c  bl 0x00825c04
  001f3aa0  ldrb w8,[sp, #0xc8]
  001f3aa4  ldr x9,[sp, #0xd0]
  001f3aa8  lsr x10,x8,#0x1
  001f3aac  tst w8,#0x1
  001f3ab0  csel x9,x10,x9,eq
  001f3ab4  subs x9,x9,x26
  001f3ab8  b.cc 0x002f5060
  001f3abc  sub x10,x0,x26
  001f3ac0  cmn x0,#0x1
  001f3ac4  ldr x11,[sp, #0xd8]
  001f3ac8  csinv x10,x10,xzr,ne
  001f3acc  tst w8,#0x1
  001f3ad0  mov x28,x0
  001f3ad4  csel x20,x25,x11,eq
  001f3ad8  cmp x9,x10
  001f3adc  csel x27,x9,x10,cc
  001f3ae0  cmn x27,#0x11
  001f3ae4  b.hi 0x002f5028
  001f3ae8  cmp x27,#0x17
  001f3aec  b.cs 0x002f40ac
  001f3af0  lsl w8,w27,#0x1
  001f3af4  ldr x19,[sp, #0x70]
  001f3af8  strb w8,[sp, #0xb0]
  001f3afc  cbnz x27,0x002f40cc
  001f3b00  ldrb w8,[sp, #0x190]
  001f3b04  strb wzr,[x19, x27]
  001f3b08  tbz w8,#0x0,0x002f3b14
  001f3b0c  ldr x0,[sp, #0x1a0]
  001f3b10  bl 0x0086ac1c
  001f3b14  ldr q0,[sp, #0xb0]
  001f3b18  ldr x8,[sp, #0xc0]
  001f3b1c  cmn x28,#0x3
  001f3b20  add x9,sp,#0x160
  001f3b24  stur q0,[x9, #0x30]
  001f3b28  stur x8,[x9, #0x40]
  001f3b2c  b.hi 0x002f3c6c
  001f3b30  add x26,x28,#0x1
  001f3b34  add x0,sp,#0xc8
  001f3b38  mov w1,#0x20
  001f3b3c  mov x2,x26
  001f3b40  bl 0x00825c04
  001f3b44  ldrb w8,[sp, #0xc8]
  001f3b48  ldr x9,[sp, #0xd0]
  001f3b4c  lsr x10,x8,#0x1
  001f3b50  tst w8,#0x1
  001f3b54  csel x9,x10,x9,eq
  001f3b58  subs x9,x9,x26
  001f3b5c  b.cc 0x002f5060
  001f3b60  sub x10,x0,x26
  001f3b64  cmn x0,#0x1
  001f3b68  ldr x11,[sp, #0xd8]
  001f3b6c  csinv x10,x10,xzr,ne
  001f3b70  tst w8,#0x1
  001f3b74  mov x28,x0
  001f3b78  csel x20,x25,x11,eq
  001f3b7c  cmp x9,x10
  001f3b80  csel x27,x9,x10,cc
  001f3b84  cmn x27,#0x11
  001f3b88  b.hi 0x002f5028
  001f3b8c  cmp x27,#0x17
  001f3b90  b.cs 0x002f40ec
  001f3b94  lsl w8,w27,#0x1
  001f3b98  ldr x19,[sp, #0x70]
  001f3b9c  strb w8,[sp, #0xb0]
  001f3ba0  cbnz x27,0x002f410c
  001f3ba4  ldrb w8,[sp, #0x1a8]
  001f3ba8  strb wzr,[x19, x27]
  001f3bac  tbz w8,#0x0,0x002f3bb8
  001f3bb0  ldr x0,[sp, #0x1b8]
  001f3bb4  bl 0x0086ac1c
  001f3bb8  ldr q0,[sp, #0xb0]
  001f3bbc  ldr x8,[sp, #0xc0]
  001f3bc0  cmn x28,#0x3
  001f3bc4  ldr x9,[sp, #0x30]
  001f3bc8  str q0,[x9]
  001f3bcc  str x8,[x9, #0x10]
  001f3bd0  b.hi 0x002f3c6c
  001f3bd4  add x26,x28,#0x1
  001f3bd8  add x0,sp,#0xc8
  001f3bdc  mov w1,#0x20
  001f3be0  mov x2,x26
  001f3be4  bl 0x00825c04
  001f3be8  ldrb w8,[sp, #0xc8]
  001f3bec  ldr x9,[sp, #0xd0]
  001f3bf0  lsr x10,x8,#0x1
  001f3bf4  tst w8,#0x1
  001f3bf8  csel x9,x10,x9,eq
  001f3bfc  subs x9,x9,x26
  001f3c00  b.cc 0x002f5060
  001f3c04  sub x10,x0,x26
  001f3c08  cmn x0,#0x1
  001f3c0c  ldr x11,[sp, #0xd8]
  001f3c10  csinv x10,x10,xzr,ne
  001f3c14  tst w8,#0x1
  001f3c18  csel x20,x25,x11,eq
  001f3c1c  cmp x9,x10
  001f3c20  csel x27,x9,x10,cc
  001f3c24  cmn x27,#0x11
  001f3c28  b.hi 0x002f5028
  001f3c2c  cmp x27,#0x17
  001f3c30  b.cs 0x002f41bc
  001f3c34  lsl w8,w27,#0x1
  001f3c38  ldr x19,[sp, #0x70]
  001f3c3c  strb w8,[sp, #0xb0]
  001f3c40  cbnz x27,0x002f41dc
  001f3c44  ldrb w8,[sp, #0x1c0]
  001f3c48  strb wzr,[x19, x27]
  001f3c4c  tbz w8,#0x0,0x002f3c58
  001f3c50  ldr x0,[sp, #0x1d0]
  001f3c54  bl 0x0086ac1c
  001f3c58  ldr q0,[sp, #0xb0]
  001f3c5c  ldr x8,[sp, #0xc0]
  001f3c60  ldr x9,[sp, #0x20]
  001f3c64  str q0,[x9]
  001f3c68  str x8,[x9, #0x10]
  001f3c6c  ldrb w8,[sp, #0xc8]
  001f3c70  ldp x10,x11,[sp, #0xd0]
  001f3c74  lsr x9,x8,#0x1
  001f3c78  tst w8,#0x1
  001f3c7c  csel x19,x25,x11,eq
  001f3c80  csel x8,x9,x10,eq
  001f3c84  cmp x8,#0x3
  001f3c88  b.lt 0x002f3e24
  001f3c8c  add x20,x19,x8
  001f3c90  mov x0,x19
  001f3c94  sub x2,x8,#0x2
  001f3c98  mov w1,#0x20
  001f3c9c  bl 0x008715a0
  001f3ca0  cbz x0,0x002f3e24
  001f3ca4  ldrh w8,[x0]
  001f3ca8  ldrb w9,[x0, #0x2]
  001f3cac  cmp w8,w21
  001f3cb0  ccmp w9,w24,#0x0,eq
  001f3cb4  b.eq 0x002f3d4c
  001f3cb8  add x0,x0,#0x1
  001f3cbc  sub x8,x20,x0
  001f3cc0  cmp x8,#0x3
  001f3cc4  b.ge 0x002f3c94
  001f3cc8  b 0x002f3e24
  001f3ccc  orr x8,x26,#0xf
  001f3cd0  add x23,x8,#0x1
  001f3cd4  mov x0,x23
  001f3cd8  bl 0x0086ab34
  001f3cdc  orr x8,x23,#0x1
  001f3ce0  mov x27,x0
  001f3ce4  stp x26,x0,[sp, #0xb8]
  001f3ce8  str x8,[sp, #0xb0]
  001f3cec  mov x0,x27
  001f3cf0  mov x1,x19
  001f3cf4  mov x2,x26
  001f3cf8  bl 0x008714b0
  001f3cfc  ldrb w8,[sp, #0x160]
  001f3d00  strb wzr,[x27, x26]
  001f3d04  tbnz w8,#0x0,0x002f39c8
  001f3d08  b 0x002f39d0
  001f3d0c  orr x8,x27,#0xf
  001f3d10  add x23,x8,#0x1
  001f3d14  mov x0,x23
  001f3d18  bl 0x0086ab34
  001f3d1c  orr x8,x23,#0x1
  001f3d20  mov x19,x0
  001f3d24  stp x27,x0,[sp, #0xb8]
  001f3d28  str x8,[sp, #0xb0]
  001f3d2c  add x1,x20,x26
  001f3d30  mov x0,x19
  001f3d34  mov x2,x27
  001f3d38  bl 0x008714b0
  001f3d3c  ldrb w8,[sp, #0x178]
  001f3d40  strb wzr,[x19, x27]
  001f3d44  tbnz w8,#0x0,0x002f3a68
  001f3d48  b 0x002f3a70
  001f3d4c  cmp x0,x20
  001f3d50  b.eq 0x002f3e24
  001f3d54  sub x8,x0,x19
  001f3d58  stp xzr,xzr,[sp, #0xb0]
  001f3d5c  cmn x8,#0x1
  001f3d60  str xzr,[sp, #0xc0]
  001f3d64  b.eq 0x002f3e2c
  001f3d68  add x0,sp,#0xc8
  001f3d6c  add x2,x8,#0x3
  001f3d70  mov w1,#0x20
  001f3d74  bl 0x00825c04
  001f3d78  cmn x0,#0x1
  001f3d7c  b.eq 0x002f3e2c
  001f3d80  add x28,x0,#0x1
  001f3d84  mov x19,x0
  001f3d88  add x0,sp,#0xc8
  001f3d8c  mov w1,#0x20
  001f3d90  mov x2,x28
  001f3d94  bl 0x00825c04
  001f3d98  ldrb w8,[sp, #0xc8]
  001f3d9c  ldr x9,[sp, #0xd0]
  001f3da0  lsr x10,x8,#0x1
  001f3da4  tst w8,#0x1
  001f3da8  csel x9,x10,x9,eq
  001f3dac  cmp x9,x19
  001f3db0  b.ls 0x002f5bac
  001f3db4  mvn x10,x19
  001f3db8  cmn x0,#0x1
  001f3dbc  ldr x11,[sp, #0xd8]
  001f3dc0  add x10,x0,x10
  001f3dc4  csinv x10,x10,xzr,ne
  001f3dc8  tst w8,#0x1
  001f3dcc  sub x8,x9,x28
  001f3dd0  csel x20,x25,x11,eq
  001f3dd4  cmp x8,x10
  001f3dd8  csel x26,x8,x10,cc
  001f3ddc  cmn x26,#0x10
  001f3de0  b.cs 0x002f5bc8
  001f3de4  cmp x26,#0x17
  001f3de8  b.cs 0x002f4278
  001f3dec  lsl w8,w26,#0x1
  001f3df0  ldr x19,[sp, #0x8]
  001f3df4  strb w8,[sp, #0x98]
  001f3df8  cbnz x26,0x002f4298
  001f3dfc  ldrb w8,[sp, #0xb0]
  001f3e00  strb wzr,[x19, x26]
  001f3e04  tbz w8,#0x0,0x002f3e10
  001f3e08  ldr x0,[sp, #0xc0]
  001f3e0c  bl 0x0086ac1c
  001f3e10  ldur q0,[sp, #0x98]
  001f3e14  ldr x8,[sp, #0xa8]
  001f3e18  str q0,[sp, #0xb0]
  001f3e1c  str x8,[sp, #0xc0]
  001f3e20  b 0x002f3e2c
  001f3e24  stp xzr,xzr,[sp, #0xb0]
  001f3e28  str xzr,[sp, #0xc0]
  001f3e2c  adrp x8,0x940000
  001f3e30  add x8,x8,#0x570
  001f3e34  ldarb w8,[x8]
  001f3e38  tbz w8,#0x0,0x002f42d0
  001f3e3c  ldrb w8,[sp, #0x140]
  001f3e40  ldrb w9,[sp, #0x1c0]
  001f3e44  ldr x10,[sp, #0x148]
  001f3e48  ldr x12,[sp, #0x1c8]
  001f3e4c  lsr x11,x8,#0x1
  001f3e50  tst w8,#0x1
  001f3e54  lsr x13,x9,#0x1
  001f3e58  csel x19,x11,x10,eq
  001f3e5c  ands w24,w9,#0x1
  001f3e60  csel x23,x13,x12,eq
  001f3e64  cmn x19,#0x1
  001f3e68  b.eq 0x002f5084
  001f3e6c  ldr x9,[sp, #0x150]
  001f3e70  tst w8,#0x1
  001f3e74  ldr x8,[sp, #0x68]
  001f3e78  csel x1,x8,x9,eq
  001f3e7c  cmp x23,x19
  001f3e80  ldr x8,[sp, #0x1d0]
  001f3e84  ldr x9,[sp, #0x60]
  001f3e88  csel x2,x23,x19,cc
  001f3e8c  cmp w24,#0x0
  001f3e90  csel x28,x9,x8,eq
  001f3e94  mov x0,x28
  001f3e98  bl 0x00871500
  001f3e9c  cbnz w0,0x002f3ea8
  001f3ea0  cmp x23,x19
  001f3ea4  b.cs 0x002f3f3c
  001f3ea8  ldrb w8,[sp, #0x128]
  001f3eac  ldp x9,x11,[sp, #0x130]
  001f3eb0  lsr x10,x8,#0x1
  001f3eb4  tst w8,#0x1
  001f3eb8  ldr x8,[sp, #0x58]
  001f3ebc  csel x26,x10,x9,eq
  001f3ec0  csel x27,x8,x11,eq
  001f3ec4  cbz x26,0x002f3f3c
  001f3ec8  cmp x23,x26
  001f3ecc  b.ge 0x002f3fe4
  001f3ed0  adrp x9,0x940000
  001f3ed4  add x9,x9,#0xbb8
  001f3ed8  ldrb w8,[x9]
  001f3edc  ldr x9,[x9, #0x8]
  001f3ee0  lsr x10,x8,#0x1
  001f3ee4  tst w8,#0x1
  001f3ee8  csel x19,x10,x9,eq
  001f3eec  cmn x19,#0x1
  001f3ef0  b.eq 0x002f507c
  001f3ef4  adrp x12,0x940000
  001f3ef8  add x12,x12,#0xbb9
  001f3efc  ldrb w9,[sp, #0x1a8]
  001f3f00  ldur x10,[x12, #0xf]
  001f3f04  tst w8,#0x1
  001f3f08  lsr x11,x9,#0x1
  001f3f0c  csel x1,x12,x10,eq
  001f3f10  tst w9,#0x1
  001f3f14  ldp x8,x9,[sp, #0x1b0]
  001f3f18  csel x20,x11,x8,eq
  001f3f1c  ldr x8,[sp, #0x48]
  001f3f20  csel x0,x8,x9,eq
  001f3f24  cmp x20,x19
  001f3f28  csel x2,x20,x19,cc
  001f3f2c  bl 0x00871500
  001f3f30  cbnz w0,0x002f4030
  001f3f34  cmp x20,x19
  001f3f38  b.cc 0x002f4030
  001f3f3c  mov w19,#0x1
  001f3f40  ldrb w8,[sp, #0xb0]
  001f3f44  tbz w8,#0x0,0x002f3f58
  001f3f48  ldr x0,[sp, #0xc0]
  001f3f4c  bl 0x0086ac1c
  001f3f50  ldrb w8,[sp, #0x1c0]
  001f3f54  and w24,w8,#0x1
  001f3f58  cbz w24,0x002f3f64
  001f3f5c  ldr x0,[sp, #0x1d0]
  001f3f60  bl 0x0086ac1c
  001f3f64  ldrb w8,[sp, #0x1a8]
  001f3f68  tbnz w8,#0x0,0x002f3f94
  001f3f6c  ldrb w8,[sp, #0x190]
  001f3f70  mov w24,#0x20
  001f3f74  tbnz w8,#0x0,0x002f3fa8
  001f3f78  ldrb w8,[sp, #0x178]
  001f3f7c  tbnz w8,#0x0,0x002f3fb8
  001f3f80  ldrb w8,[sp, #0x160]
  001f3f84  tbnz w8,#0x0,0x002f3fc8
  001f3f88  ldrb w8,[sp, #0xc8]
  001f3f8c  tbz w8,#0x0,0x002f38d0
  001f3f90  b 0x002f3fd8
  001f3f94  ldr x0,[sp, #0x1b8]
  001f3f98  bl 0x0086ac1c
  001f3f9c  ldrb w8,[sp, #0x190]
  001f3fa0  mov w24,#0x20
  001f3fa4  tbz w8,#0x0,0x002f3f78
  001f3fa8  ldr x0,[sp, #0x1a0]
  001f3fac  bl 0x0086ac1c
  001f3fb0  ldrb w8,[sp, #0x178]
  001f3fb4  tbz w8,#0x0,0x002f3f80
  001f3fb8  ldr x0,[sp, #0x188]
  001f3fbc  bl 0x0086ac1c
  001f3fc0  ldrb w8,[sp, #0x160]
  001f3fc4  tbz w8,#0x0,0x002f3f88
  001f3fc8  ldr x0,[sp, #0x170]
  001f3fcc  bl 0x0086ac1c
  001f3fd0  ldrb w8,[sp, #0xc8]
  001f3fd4  tbz w8,#0x0,0x002f38d0
  001f3fd8  ldr x0,[sp, #0xd8]
  001f3fdc  bl 0x0086ac1c
  001f3fe0  b 0x002f38d0
  001f3fe4  ldrb w19,[x27]
  001f3fe8  add x20,x28,x23
  001f3fec  mov x0,x28
  001f3ff0  sub x8,x23,x26
  001f3ff4  adds x2,x8,#0x1
  001f3ff8  b.cs 0x002f3ed0
  001f3ffc  mov w1,w19
  001f4000  bl 0x008715a0
  001f4004  cbz x0,0x002f3ed0
  001f4008  mov x1,x27
  001f400c  mov x2,x26
  001f4010  mov x23,x0
  001f4014  bl 0x00871500
  001f4018  cbz w0,0x002f412c
  001f401c  add x0,x23,#0x1
  001f4020  sub x23,x20,x0
  001f4024  cmp x23,x26
  001f4028  b.ge 0x002f3ff0
  001f402c  b 0x002f3ed0
  001f4030  ldrb w23,[sp, #0xb0]
  001f4034  ldrb w8,[sp, #0x110]
  001f4038  ldr x28,[sp, #0xb8]
  001f403c  ldr x9,[sp, #0x118]
  001f4040  lsr x26,x23,#0x1
  001f4044  tst w23,#0x1
  001f4048  lsr x10,x8,#0x1
  001f404c  csel x27,x26,x28,eq
  001f4050  tst w8,#0x1
  001f4054  csel x9,x10,x9,eq
  001f4058  cmp x27,x9
  001f405c  b.ne 0x002f4154
  001f4060  ldr x9,[sp, #0x120]
  001f4064  tst w8,#0x1
  001f4068  ldr x8,[sp, #0x28]
  001f406c  csel x1,x8,x9,eq
  001f4070  tbnz w23,#0x0,0x002f4144
  001f4074  cmp w23,#0x2
  001f4078  b.cc 0x002f3f3c
  001f407c  ldr x8,[sp, #0x70]
  001f4080  mov x9,x26
  001f4084  ldrb w10,[x8]
  001f4088  ldrb w11,[x1]
  001f408c  cmp w10,w11
  001f4090  b.ne 0x002f4154
  001f4094  subs x9,x9,#0x1
  001f4098  add x8,x8,#0x1
  001f409c  add x1,x1,#0x1
  001f40a0  mov w19,#0x1
  001f40a4  b.ne 0x002f4084
  001f40a8  b 0x002f3f40
  001f40ac  orr x8,x27,#0xf
  001f40b0  add x23,x8,#0x1
  001f40b4  mov x0,x23
  001f40b8  bl 0x0086ab34
  001f40bc  orr x8,x23,#0x1
  001f40c0  mov x19,x0
  001f40c4  stp x27,x0,[sp, #0xb8]
  001f40c8  str x8,[sp, #0xb0]
  001f40cc  add x1,x20,x26
  001f40d0  mov x0,x19
  001f40d4  mov x2,x27
  001f40d8  bl 0x008714b0
  001f40dc  ldrb w8,[sp, #0x190]
  001f40e0  strb wzr,[x19, x27]
  001f40e4  tbnz w8,#0x0,0x002f3b0c
  001f40e8  b 0x002f3b14
  001f40ec  orr x8,x27,#0xf
  001f40f0  add x23,x8,#0x1
  001f40f4  mov x0,x23
  001f40f8  bl 0x0086ab34
  001f40fc  orr x8,x23,#0x1
  001f4100  mov x19,x0
  001f4104  stp x27,x0,[sp, #0xb8]
  001f4108  str x8,[sp, #0xb0]
  001f410c  add x1,x20,x26
  001f4110  mov x0,x19
  001f4114  mov x2,x27
  001f4118  bl 0x008714b0
  001f411c  ldrb w8,[sp, #0x1a8]
  001f4120  strb wzr,[x19, x27]
  001f4124  tbnz w8,#0x0,0x002f3bb0
  001f4128  b 0x002f3bb8
  001f412c  cmp x23,x20
  001f4130  b.eq 0x002f3ed0
  001f4134  sub x8,x23,x28
  001f4138  cmn x8,#0x1
  001f413c  b.ne 0x002f3f3c
  001f4140  b 0x002f3ed0
  001f4144  ldr x0,[sp, #0xc0]
  001f4148  mov x2,x28
  001f414c  bl 0x00871500
  001f4150  cbz w0,0x002f3f3c
  001f4154  ldrb w8,[sp, #0xf8]
  001f4158  ldr x9,[sp, #0x100]
  001f415c  lsr x10,x8,#0x1
  001f4160  tst w8,#0x1
  001f4164  csel x9,x10,x9,eq
  001f4168  cmp x27,x9
  001f416c  b.ne 0x002f420c
  001f4170  ldr x9,[sp, #0x108]
  001f4174  tst w8,#0x1
  001f4178  ldr x8,[sp, #0x18]
  001f417c  csel x1,x8,x9,eq
  001f4180  tbnz w23,#0x0,0x002f41fc
  001f4184  cmp w23,#0x2
  001f4188  b.cc 0x002f3f3c
  001f418c  ldr x8,[sp, #0x70]
  001f4190  mov x9,x26
  001f4194  ldrb w10,[x8]
  001f4198  ldrb w11,[x1]
  001f419c  cmp w10,w11
  001f41a0  b.ne 0x002f420c
  001f41a4  subs x9,x9,#0x1
  001f41a8  add x8,x8,#0x1
  001f41ac  add x1,x1,#0x1
  001f41b0  mov w19,#0x1
  001f41b4  b.ne 0x002f4194
  001f41b8  b 0x002f3f40
  001f41bc  orr x8,x27,#0xf
  001f41c0  add x23,x8,#0x1
  001f41c4  mov x0,x23
  001f41c8  bl 0x0086ab34
  001f41cc  orr x8,x23,#0x1
  001f41d0  mov x19,x0
  001f41d4  stp x27,x0,[sp, #0xb8]
  001f41d8  str x8,[sp, #0xb0]
  001f41dc  add x1,x20,x26
  001f41e0  mov x0,x19
  001f41e4  mov x2,x27
  001f41e8  bl 0x008714b0
  001f41ec  ldrb w8,[sp, #0x1c0]
  001f41f0  strb wzr,[x19, x27]
  001f41f4  tbnz w8,#0x0,0x002f3c50
  001f41f8  b 0x002f3c58
  001f41fc  ldr x0,[sp, #0xc0]
  001f4200  mov x2,x28
  001f4204  bl 0x00871500
  001f4208  cbz w0,0x002f3f3c
  001f420c  ldrb w8,[sp, #0xe0]
  001f4210  ldr x9,[sp, #0xe8]
  001f4214  lsr x10,x8,#0x1
  001f4218  tst w8,#0x1
  001f421c  csel x9,x10,x9,eq
  001f4220  cmp x27,x9
  001f4224  b.ne 0x002f4270
  001f4228  ldr x9,[sp, #0xf0]
  001f422c  tst w8,#0x1
  001f4230  ldr x8,[sp, #0x10]
  001f4234  csel x1,x8,x9,eq
  001f4238  tbnz w23,#0x0,0x002f42b8
  001f423c  cmp w23,#0x2
  001f4240  b.cc 0x002f3f3c
  001f4244  ldr x9,[sp, #0x70]
  001f4248  sub x8,x26,#0x1
  001f424c  ldrb w11,[x9], #0x1
  001f4250  subs x8,x8,#0x1
  001f4254  ldrb w12,[x1], #0x1
  001f4258  cset w10,cs
  001f425c  cmp w11,w12
  001f4260  cset w19,eq
  001f4264  b.ne 0x002f3f40
  001f4268  tbnz w10,#0x0,0x002f424c
  001f426c  b 0x002f3f40
  001f4270  mov w19,wzr
  001f4274  b 0x002f3f40
  001f4278  orr x8,x26,#0xf
  001f427c  add x23,x8,#0x1
  001f4280  mov x0,x23
  001f4284  bl 0x0086ab34
  001f4288  orr x8,x23,#0x1
  001f428c  mov x19,x0
  001f4290  stp x26,x0,[sp, #0xa0]
  001f4294  str x8,[sp, #0x98]
  001f4298  add x1,x20,x28
  001f429c  mov x0,x19
  001f42a0  mov x2,x26
  001f42a4  bl 0x008714b0
  001f42a8  ldrb w8,[sp, #0xb0]
  001f42ac  strb wzr,[x19, x26]
  001f42b0  tbnz w8,#0x0,0x002f3e08
  001f42b4  b 0x002f3e10
  001f42b8  ldr x0,[sp, #0xc0]
  001f42bc  mov x2,x28
  001f42c0  bl 0x00871500
  001f42c4  cmp w0,#0x0
  001f42c8  cset w19,eq
  001f42cc  b 0x002f3f40
  001f42d0  adrp x0,0x940000
  001f42d4  add x0,x0,#0x570
  001f42d8  bl 0x008508d4
  001f42dc  cbz w0,0x002f3e3c
  001f42e0  bl 0x002f7c78
  001f42e4  mov x1,x0
  001f42e8  adrp x0,0x940000
  001f42ec  add x0,x0,#0xbb8
  001f42f0  bl 0x002c318c
  001f42f4  adrp x0,0x87e000
  001f42f8  adrp x19,0x940000
  001f42fc  add x19,x19,#0x570
  001f4300  ldr x0,[x0, #0x538]
  001f4304  add x1,x19,#0x648
  001f4308  adrp x2,0x876000
  001f430c  add x2,x2,#0x4b0
  001f4310  bl 0x00871480
  001f4314  mov x0,x19
  001f4318  bl 0x00850a04
  001f431c  b 0x002f3e3c
  001f4320  ldr x0,[sp, #0x78]
  001f4324  bl 0x008715b0
  001f4328  ldrb w8,[sp, #0xe0]
  001f432c  tbnz w8,#0x0,0x002f435c
  001f4330  ldrb w8,[sp, #0xf8]
  001f4334  ldr x25,[sp, #0x38]
  001f4338  tbnz w8,#0x0,0x002f4370
  001f433c  ldrb w8,[sp, #0x110]
  001f4340  tbnz w8,#0x0,0x002f4380
  001f4344  ldrb w8,[sp, #0x128]
  001f4348  tbnz w8,#0x0,0x002f4390
  001f434c  ldrb w8,[sp, #0x140]
  001f4350  tbnz w8,#0x0,0x002f43a0
  001f4354  cbnz x22,0x002f43ac
  001f4358  b 0x002f43e8
  001f435c  ldr x0,[sp, #0xf0]
  001f4360  bl 0x0086ac1c
  001f4364  ldrb w8,[sp, #0xf8]
  001f4368  ldr x25,[sp, #0x38]
  001f436c  tbz w8,#0x0,0x002f433c
  001f4370  ldr x0,[sp, #0x108]
  001f4374  bl 0x0086ac1c
  001f4378  ldrb w8,[sp, #0x110]
  001f437c  tbz w8,#0x0,0x002f4344
  001f4380  ldr x0,[sp, #0x120]
  001f4384  bl 0x0086ac1c
  001f4388  ldrb w8,[sp, #0x128]
  001f438c  tbz w8,#0x0,0x002f434c
  001f4390  ldr x0,[sp, #0x138]
  001f4394  bl 0x0086ac1c
  001f4398  ldrb w8,[sp, #0x140]
  001f439c  tbz w8,#0x0,0x002f4354
  001f43a0  ldr x0,[sp, #0x150]
  001f43a4  bl 0x0086ac1c
  001f43a8  cbz x22,0x002f43e8
  001f43ac  ldrb w8,[sp, #0x80]
  001f43b0  ldr x9,[sp, #0x88]
  001f43b4  lsr x10,x8,#0x1
  001f43b8  tst w8,#0x1
  001f43bc  csel x8,x10,x9,eq
  001f43c0  cbz x8,0x002f43d0
  001f43c4  add x0,sp,#0x80
  001f43c8  mov w1,#0x2c
  001f43cc  bl 0x0081bba8
  001f43d0  adrp x1,0x16f000
  001f43d4  add x1,x1,#0x468
  001f43d8  add x0,sp,#0x80
  001f43dc  bl 0x00826470
  001f43e0  mov w8,#0x1
  001f43e4  str w8,[sp, #0x54]
  001f43e8  adrp x8,0x940000
  001f43ec  add x8,x8,#0x648
  001f43f0  ldarb w8,[x8]
  001f43f4  tbz w8,#0x0,0x002f5590
  001f43f8  adrp x0,0x940000
  001f43fc  add x0,x0,#0xbd0
  001f4400  bl 0x002f8d44
  001f4404  tbz w0,#0x0,0x002f4444
  001f4408  ldrb w8,[sp, #0x80]
  001f440c  ldr x9,[sp, #0x88]
  001f4410  lsr x10,x8,#0x1
  001f4414  tst w8,#0x1
  001f4418  csel x8,x10,x9,eq
  001f441c  cbz x8,0x002f442c
  001f4420  add x0,sp,#0x80
  001f4424  mov w1,#0x2c
  001f4428  bl 0x0081bba8
  001f442c  adrp x1,0x176000
  001f4430  add x1,x1,#0x83d
  001f4434  add x0,sp,#0x80
  001f4438  bl 0x00826470
  001f443c  mov w8,#0x1
  001f4440  str w8,[sp, #0x54]
  001f4444  adrp x8,0x940000
  001f4448  add x8,x8,#0x758
  001f444c  ldarb w8,[x8]
  001f4450  tbz w8,#0x0,0x002f5740
  001f4454  adrp x0,0x940000
  001f4458  add x0,x0,#0xbe8
  001f445c  bl 0x002f8d44
  001f4460  tbz w0,#0x0,0x002f44ac
  001f4464  ldrb w8,[sp, #0x80]
  001f4468  ldr x9,[sp, #0x88]
  001f446c  lsr x10,x8,#0x1
  001f4470  tst w8,#0x1
  001f4474  csel x8,x10,x9,eq
  001f4478  cbz x8,0x002f4488
  001f447c  add x0,sp,#0x80
  001f4480  mov w1,#0x2c
  001f4484  bl 0x0081bba8
  001f4488  adrp x1,0x16c000
  001f448c  add x1,x1,#0xbae
  001f4490  add x0,sp,#0x80
  001f4494  bl 0x00826470
  001f4498  ldr w24,[sp, #0x54]
  001f449c  orr w24,w24,#0x10
  001f44a0  ldr w8,[sp, #0x44]
  001f44a4  tbz w8,#0x0,0x002f44b8
  001f44a8  b 0x002f4998
  001f44ac  ldr w24,[sp, #0x54]
  001f44b0  ldr w8,[sp, #0x44]
  001f44b4  tbnz w8,#0x0,0x002f4998
  001f44b8  adrp x8,0x940000
  001f44bc  add x8,x8,#0x828
  001f44c0  ldarb w8,[x8]
  001f44c4  tbz w8,#0x0,0x002f5a68
  001f44c8  movi v0.2D,#0x0
  001f44cc  adrp x8,0x940000
  001f44d0  add x20,sp,#0x1e0
  001f44d4  ldr x0,[x8, #0x820]
  001f44d8  stur q0,[x20, #0x4c]
  001f44dc  stp q0,q0,[sp, #0x1f0]
  001f44e0  stp q0,q0,[sp, #0x210]
  001f44e4  str q0,[sp, #0x1e0]
  001f44e8  add x1,sp,#0x1e0
  001f44ec  bl 0x008715c0
  001f44f0  cmp w0,#0x1
  001f44f4  b.lt 0x002f4518
  001f44f8  cmp w0,#0x17
  001f44fc  mov w19,w0
  001f4500  b.cs 0x002f4524
  001f4504  lsl w8,w0,#0x1
  001f4508  add x9,sp,#0x160
  001f450c  orr x21,x9,#0x1
  001f4510  strb w8,[sp, #0x160]
  001f4514  b 0x002f4544
  001f4518  stp xzr,xzr,[sp, #0x160]
  001f451c  str xzr,[sp, #0x170]
  001f4520  b 0x002f4558
  001f4524  orr x8,x19,#0xf
  001f4528  add x22,x8,#0x1
  001f452c  mov x0,x22
  001f4530  bl 0x0086ab34
  001f4534  orr x8,x22,#0x1
  001f4538  mov x21,x0
  001f453c  stp x19,x0,[sp, #0x168]
  001f4540  str x8,[sp, #0x160]
  001f4544  add x1,sp,#0x1e0
  001f4548  mov x0,x21
  001f454c  mov x2,x19
  001f4550  bl 0x008714f0
  001f4554  strb wzr,[x21, x19]
  001f4558  adrp x8,0x940000
  001f455c  add x8,x8,#0x840
  001f4560  ldarb w8,[x8]
  001f4564  tbz w8,#0x0,0x002f5aa4
  001f4568  movi v0.2D,#0x0
  001f456c  adrp x8,0x940000
  001f4570  ldr x0,[x8, #0x838]
  001f4574  stur q0,[x20, #0x4c]
  001f4578  stp q0,q0,[sp, #0x1f0]
  001f457c  stp q0,q0,[sp, #0x210]
  001f4580  str q0,[sp, #0x1e0]
  001f4584  add x1,sp,#0x1e0
  001f4588  bl 0x008715c0
  001f458c  cmp w0,#0x1
  001f4590  b.lt 0x002f45b4
  001f4594  cmp w0,#0x17
  001f4598  mov w19,w0
  001f459c  b.cs 0x002f45c0
  001f45a0  lsl w8,w0,#0x1
  001f45a4  add x9,sp,#0x140
  001f45a8  orr x21,x9,#0x1
  001f45ac  strb w8,[sp, #0x140]
  001f45b0  b 0x002f45e0
  001f45b4  stp xzr,xzr,[sp, #0x140]
  001f45b8  str xzr,[sp, #0x150]
  001f45bc  b 0x002f45f4
  001f45c0  orr x8,x19,#0xf
  001f45c4  add x22,x8,#0x1
  001f45c8  mov x0,x22
  001f45cc  bl 0x0086ab34
  001f45d0  orr x8,x22,#0x1
  001f45d4  mov x21,x0
  001f45d8  stp x19,x0,[sp, #0x148]
  001f45dc  str x8,[sp, #0x140]
  001f45e0  add x1,sp,#0x1e0
  001f45e4  mov x0,x21
  001f45e8  mov x2,x19
  001f45ec  bl 0x008714f0
  001f45f0  strb wzr,[x21, x19]
  001f45f4  adrp x8,0x940000
  001f45f8  add x8,x8,#0x858
  001f45fc  ldarb w8,[x8]
  001f4600  tbz w8,#0x0,0x002f5ae0
  001f4604  movi v0.2D,#0x0
  001f4608  adrp x8,0x940000
  001f460c  ldr x0,[x8, #0x850]
  001f4610  stur q0,[x20, #0x4c]
  001f4614  stp q0,q0,[sp, #0x1f0]
  001f4618  stp q0,q0,[sp, #0x210]
  001f461c  str q0,[sp, #0x1e0]
  001f4620  add x1,sp,#0x1e0
  001f4624  bl 0x008715c0
  001f4628  cmp w0,#0x1
  001f462c  b.lt 0x002f4650
  001f4630  cmp w0,#0x17
  001f4634  mov w19,w0
  001f4638  b.cs 0x002f465c
  001f463c  lsl w8,w0,#0x1
  001f4640  add x9,sp,#0x128
  001f4644  orr x21,x9,#0x1
  001f4648  strb w8,[sp, #0x128]
  001f464c  b 0x002f467c
  001f4650  stp xzr,xzr,[sp, #0x128]
  001f4654  str xzr,[sp, #0x138]
  001f4658  b 0x002f4690
  001f465c  orr x8,x19,#0xf
  001f4660  add x22,x8,#0x1
  001f4664  mov x0,x22
  001f4668  bl 0x0086ab34
  001f466c  orr x8,x22,#0x1
  001f4670  mov x21,x0
  001f4674  stp x19,x0,[sp, #0x130]
  001f4678  str x8,[sp, #0x128]
  001f467c  add x1,sp,#0x1e0
  001f4680  mov x0,x21
  001f4684  mov x2,x19
  001f4688  bl 0x008714f0
  001f468c  strb wzr,[x21, x19]
  001f4690  adrp x8,0x940000
  001f4694  add x8,x8,#0x870
  001f4698  ldarb w8,[x8]
  001f469c  tbz w8,#0x0,0x002f5b1c
  001f46a0  adrp x8,0x940000
  001f46a4  ldr x21,[x8, #0x868]
  001f46a8  mov x0,x21
  001f46ac  bl 0x008714a0
  001f46b0  cmn x0,#0x10
  001f46b4  b.cs 0x002f5b58
  001f46b8  mov x19,x0
  001f46bc  cmp x0,#0x17
  001f46c0  b.cs 0x002f46dc
  001f46c4  lsl w8,w19,#0x1
  001f46c8  add x9,sp,#0x1e0
  001f46cc  orr x22,x9,#0x1
  001f46d0  strb w8,[sp, #0x1e0]
  001f46d4  cbnz x19,0x002f46fc
  001f46d8  b 0x002f470c
  001f46dc  orr x8,x19,#0xf
  001f46e0  add x23,x8,#0x1
  001f46e4  mov x0,x23
  001f46e8  bl 0x0086ab34
  001f46ec  orr x8,x23,#0x1
  001f46f0  mov x22,x0
  001f46f4  stp x19,x0,[sp, #0x1e8]
  001f46f8  str x8,[sp, #0x1e0]
  001f46fc  mov x0,x22
  001f4700  mov x1,x21
  001f4704  mov x2,x19
  001f4708  bl 0x008714b0
  001f470c  strb wzr,[x22, x19]
  001f4710  ldrb w9,[sp, #0x160]
  001f4714  ldr x2,[sp, #0x168]
  001f4718  ldrb w10,[sp, #0x1e0]
  001f471c  ldr x11,[sp, #0x1e8]
  001f4720  lsr x8,x9,#0x1
  001f4724  tst w9,#0x1
  001f4728  lsr x12,x10,#0x1
  001f472c  csel x13,x8,x2,eq
  001f4730  ands w19,w10,#0x1
  001f4734  csel x10,x12,x11,eq
  001f4738  cmp x13,x10
  001f473c  b.ne 0x002f4798
  001f4740  ldr x10,[sp, #0x1f0]
  001f4744  add x11,sp,#0x1e0
  001f4748  cmp w19,#0x0
  001f474c  orr x11,x11,#0x1
  001f4750  csel x1,x11,x10,eq
  001f4754  tbnz w9,#0x0,0x002f478c
  001f4758  cmp w9,#0x2
  001f475c  b.cc 0x002f4894
  001f4760  add x9,sp,#0x160
  001f4764  orr x9,x9,#0x1
  001f4768  ldrb w10,[x9]
  001f476c  ldrb w11,[x1]
  001f4770  cmp w10,w11
  001f4774  b.ne 0x002f4798
  001f4778  subs x8,x8,#0x1
  001f477c  add x9,x9,#0x1
  001f4780  add x1,x1,#0x1
  001f4784  b.ne 0x002f4768
  001f4788  b 0x002f4894
  001f478c  ldr x0,[sp, #0x170]
  001f4790  bl 0x00871500
  001f4794  cbz w0,0x002f4894
  001f4798  adrp x8,0x940000
  001f479c  add x8,x8,#0x890
  001f47a0  ldarb w8,[x8]
  001f47a4  tbz w8,#0x0,0x002f5be4
  001f47a8  adrp x8,0x940000
  001f47ac  ldr x21,[x8, #0x888]
  001f47b0  mov x0,x21
  001f47b4  bl 0x008714a0
  001f47b8  cmn x0,#0x10
  001f47bc  b.cs 0x002f5c20
  001f47c0  mov x19,x0
  001f47c4  cmp x0,#0x17
  001f47c8  b.cs 0x002f47e4
  001f47cc  lsl w8,w19,#0x1
  001f47d0  add x9,sp,#0x110
  001f47d4  orr x22,x9,#0x1
  001f47d8  strb w8,[sp, #0x110]
  001f47dc  cbnz x19,0x002f4804
  001f47e0  b 0x002f4814
  001f47e4  orr x8,x19,#0xf
  001f47e8  add x23,x8,#0x1
  001f47ec  mov x0,x23
  001f47f0  bl 0x0086ab34
  001f47f4  orr x8,x23,#0x1
  001f47f8  mov x22,x0
  001f47fc  stp x19,x0,[sp, #0x118]
  001f4800  str x8,[sp, #0x110]
  001f4804  mov x0,x22
  001f4808  mov x1,x21
  001f480c  mov x2,x19
  001f4810  bl 0x008714b0
  001f4814  strb wzr,[x22, x19]
  001f4818  ldrb w9,[sp, #0x140]
  001f481c  ldr x2,[sp, #0x148]
  001f4820  ldrb w19,[sp, #0x110]
  001f4824  ldr x10,[sp, #0x118]
  001f4828  lsr x8,x9,#0x1
  001f482c  tst w9,#0x1
  001f4830  lsr x11,x19,#0x1
  001f4834  csel x12,x8,x2,eq
  001f4838  tst w19,#0x1
  001f483c  csel x10,x11,x10,eq
  001f4840  cmp x12,x10
  001f4844  b.ne 0x002f48ac
  001f4848  ldr x10,[sp, #0x120]
  001f484c  add x11,sp,#0x110
  001f4850  tst w19,#0x1
  001f4854  orr x11,x11,#0x1
  001f4858  csel x1,x11,x10,eq
  001f485c  tbnz w9,#0x0,0x002f48a0
  001f4860  cmp w9,#0x2
  001f4864  b.cc 0x002f4e98
  001f4868  add x9,sp,#0x140
  001f486c  orr x9,x9,#0x1
  001f4870  ldrb w10,[x9]
  001f4874  ldrb w11,[x1]
  001f4878  cmp w10,w11
  001f487c  b.ne 0x002f48ac
  001f4880  subs x8,x8,#0x1
  001f4884  add x9,x9,#0x1
  001f4888  add x1,x1,#0x1
  001f488c  b.ne 0x002f4870
  001f4890  b 0x002f4e98
  001f4894  mov w20,#0x1
  001f4898  cbnz w19,0x002f490c
  001f489c  b 0x002f4914
  001f48a0  ldr x0,[sp, #0x150]
  001f48a4  bl 0x00871500
  001f48a8  cbz w0,0x002f4e98
  001f48ac  ldrb w8,[sp, #0x128]
  001f48b0  ldr x9,[sp, #0x130]
  001f48b4  lsr x10,x8,#0x1
  001f48b8  tst w8,#0x1
  001f48bc  csel x9,x10,x9,eq
  001f48c0  cmp x9,#0x1
  001f48c4  b.ne 0x002f48f0
  001f48c8  ldr x9,[sp, #0x138]
  001f48cc  add x10,sp,#0x128
  001f48d0  tst w8,#0x1
  001f48d4  orr x10,x10,#0x1
  001f48d8  csel x8,x10,x9,eq
  001f48dc  ldrb w8,[x8]
  001f48e0  cmp w8,#0x30
  001f48e4  cset w20,eq
  001f48e8  tbz w19,#0x0,0x002f4900
  001f48ec  b 0x002f48f8
  001f48f0  mov w20,wzr
  001f48f4  tbz w19,#0x0,0x002f4900
  001f48f8  ldr x0,[sp, #0x120]
  001f48fc  bl 0x0086ac1c
  001f4900  ldrb w8,[sp, #0x1e0]
  001f4904  and w19,w8,#0x1
  001f4908  cbz w19,0x002f4914
  001f490c  ldr x0,[sp, #0x1f0]
  001f4910  bl 0x0086ac1c
  001f4914  ldrb w8,[sp, #0x128]
  001f4918  tbnz w8,#0x0,0x002f4934
  001f491c  ldrb w8,[sp, #0x140]
  001f4920  tbnz w8,#0x0,0x002f4944
  001f4924  ldrb w8,[sp, #0x160]
  001f4928  tbnz w8,#0x0,0x002f4954
  001f492c  cbnz w20,0x002f4960
  001f4930  b 0x002f4998
  001f4934  ldr x0,[sp, #0x138]
  001f4938  bl 0x0086ac1c
  001f493c  ldrb w8,[sp, #0x140]
  001f4940  tbz w8,#0x0,0x002f4924
  001f4944  ldr x0,[sp, #0x150]
  001f4948  bl 0x0086ac1c
  001f494c  ldrb w8,[sp, #0x160]
  001f4950  tbz w8,#0x0,0x002f492c
  001f4954  ldr x0,[sp, #0x170]
  001f4958  bl 0x0086ac1c
  001f495c  cbz w20,0x002f4998
  001f4960  ldrb w8,[sp, #0x80]
  001f4964  ldr x9,[sp, #0x88]
  001f4968  lsr x10,x8,#0x1
  001f496c  tst w8,#0x1
  001f4970  csel x8,x10,x9,eq
  001f4974  cbz x8,0x002f4984
  001f4978  add x0,sp,#0x80
  001f497c  mov w1,#0x2c
  001f4980  bl 0x0081bba8
  001f4984  adrp x1,0x16d000
  001f4988  add x1,x1,#0x5d
  001f498c  add x0,sp,#0x80
  001f4990  bl 0x00826470
  001f4994  orr w24,w24,#0x20
  001f4998  str w24,[sp, #0x54]
  001f499c  adrp x8,0x940000
  001f49a0  add x8,x8,#0x8a8
  001f49a4  ldarb w8,[x8]
  001f49a8  tbz w8,#0x0,0x002f5890
  001f49ac  adrp x8,0x940000
  001f49b0  ldr x21,[x8, #0x8a0]
  001f49b4  mov x0,x21
  001f49b8  bl 0x008714a0
  001f49bc  cmn x0,#0x11
  001f49c0  b.hi 0x002f58cc
  001f49c4  mov x19,x0
  001f49c8  cmp x0,#0x17
  001f49cc  b.cs 0x002f49e8
  001f49d0  lsl w8,w19,#0x1
  001f49d4  add x9,sp,#0x160
  001f49d8  orr x22,x9,#0x1
  001f49dc  strb w8,[sp, #0x160]
  001f49e0  cbnz x19,0x002f4a08
  001f49e4  b 0x002f4a18
  001f49e8  orr x8,x19,#0xf
  001f49ec  add x23,x8,#0x1
  001f49f0  mov x0,x23
  001f49f4  bl 0x0086ab34
  001f49f8  orr x8,x23,#0x1
  001f49fc  mov x22,x0
  001f4a00  stp x19,x0,[sp, #0x168]
  001f4a04  str x8,[sp, #0x160]
  001f4a08  mov x0,x22
  001f4a0c  mov x1,x21
  001f4a10  mov x2,x19
  001f4a14  bl 0x008714b0
  001f4a18  strb wzr,[x22, x19]
  001f4a1c  add x8,sp,#0x160
  001f4a20  adrp x1,0x16c000
  001f4a24  add x1,x1,#0xbb7
  001f4a28  ldrb w20,[sp, #0x160]
  001f4a2c  ldr x19,[sp, #0x170]
  001f4a30  orr x8,x8,#0x1
  001f4a34  tst w20,#0x1
  001f4a38  csel x0,x8,x19,eq
  001f4a3c  bl 0x00871580
  001f4a40  cbz x0,0x002f4ab0
  001f4a44  mov x22,#0x7254
  001f4a48  mov x21,x0
  001f4a4c  mov w23,#0x3a64
  001f4a50  movk x22,#0x6361, LSL #16
  001f4a54  movk x22,#0x7265, LSL #32
  001f4a58  movk x22,#0x6950, LSL #48
  001f4a5c  add x0,sp,#0x1e0
  001f4a60  mov w1,#0x100
  001f4a64  mov x2,x21
  001f4a68  bl 0x00871590
  001f4a6c  cbz x0,0x002f4e68
  001f4a70  ldr x8,[sp, #0x1e0]
  001f4a74  ldrh w9,[sp, #0x1e8]
  001f4a78  cmp x8,x22
  001f4a7c  ccmp w9,w23,#0x0,eq
  001f4a80  b.ne 0x002f4a5c
  001f4a84  add x8,sp,#0x1e0
  001f4a88  mov x1,xzr
  001f4a8c  mov w2,#0xa
  001f4a90  add x0,x8,#0xa
  001f4a94  bl 0x008715d0
  001f4a98  cmp x0,#0x0
  001f4a9c  cset w22,eq
  001f4aa0  mov x0,x21
  001f4aa4  bl 0x008715b0
  001f4aa8  tbz w20,#0x0,0x002f4ac0
  001f4aac  b 0x002f4ab8
  001f4ab0  mov w22,#0x1
  001f4ab4  tbz w20,#0x0,0x002f4ac0
  001f4ab8  mov x0,x19
  001f4abc  bl 0x0086ac1c
  001f4ac0  cbz w22,0x002f4eb4
  001f4ac4  adrp x8,0x940000
  001f4ac8  add x8,x8,#0x8c0
  001f4acc  ldarb w8,[x8]
  001f4ad0  tbz w8,#0x0,0x002f5b70
  001f4ad4  adrp x8,0x940000
  001f4ad8  ldr x0,[x8, #0x8b8]
  001f4adc  bl 0x008715e0
  001f4ae0  ldr w22,[sp, #0x54]
  001f4ae4  cbz x0,0x002f4ef0
  001f4ae8  add x8,sp,#0x128
  001f4aec  add x9,sp,#0x110
  001f4af0  mov x19,x0
  001f4af4  orr x8,x8,#0x1
  001f4af8  mov w20,wzr
  001f4afc  adrp x24,0x940000
  001f4b00  add x24,x24,#0x8d8
  001f4b04  str x8,[sp, #0x70]
  001f4b08  add x8,sp,#0x160
  001f4b0c  orr x23,x9,#0x1
  001f4b10  adrp x21,0x940000
  001f4b14  add x21,x21,#0x8f0
  001f4b18  orr x25,x8,#0x1
  001f4b1c  adrp x27,0x940000
  001f4b20  mov x0,x19
  001f4b24  bl 0x008715f0
  001f4b28  mov x26,x0
  001f4b2c  cbz x0,0x002f4e7c
  001f4b30  ldrb w8,[x26, #0x13]
  001f4b34  sub w8,w8,#0x3a
  001f4b38  cmn w8,#0xa
  001f4b3c  b.cc 0x002f4b20
  001f4b40  str w20,[sp, #0x78]
  001f4b44  ldarb w8,[x24]
  001f4b48  tbz w8,#0x0,0x002f4e00
  001f4b4c  ldr x28,[x27, #0x8d0]
  001f4b50  mov x0,x28
  001f4b54  bl 0x008714a0
  001f4b58  mov x20,#0x7254
  001f4b5c  cmn x0,#0x11
  001f4b60  movk x20,#0x6361, LSL #16
  001f4b64  movk x20,#0x7265, LSL #32
  001f4b68  movk x20,#0x6950, LSL #48
  001f4b6c  b.hi 0x002f5d6c
  001f4b70  mov x27,x0
  001f4b74  cmp x0,#0x17
  001f4b78  b.cs 0x002f4b90
  001f4b7c  lsl w8,w27,#0x1
  001f4b80  ldr x22,[sp, #0x70]
  001f4b84  strb w8,[sp, #0x128]
  001f4b88  cbnz x27,0x002f4be0
  001f4b8c  b 0x002f4bf0
  001f4b90  orr x8,x27,#0xf
  001f4b94  mov x20,x25
  001f4b98  mov x25,x21
  001f4b9c  mov x21,x23
  001f4ba0  mov x23,x24
  001f4ba4  add x24,x8,#0x1
  001f4ba8  mov x0,x24
  001f4bac  bl 0x0086ab34
  001f4bb0  orr x8,x24,#0x1
  001f4bb4  mov x24,x23
  001f4bb8  mov x23,x21
  001f4bbc  mov x21,x25
  001f4bc0  mov x25,x20
  001f4bc4  mov x20,#0x7254
  001f4bc8  movk x20,#0x6361, LSL #16
  001f4bcc  mov x22,x0
  001f4bd0  stp x27,x0,[sp, #0x130]
  001f4bd4  movk x20,#0x7265, LSL #32
  001f4bd8  str x8,[sp, #0x128]
  001f4bdc  movk x20,#0x6950, LSL #48
  001f4be0  mov x0,x22
  001f4be4  mov x1,x28
  001f4be8  mov x2,x27
  001f4bec  bl 0x008714b0
  001f4bf0  strb wzr,[x22, x27]
  001f4bf4  add x0,sp,#0x128
  001f4bf8  add x1,x26,#0x13
  001f4bfc  bl 0x00826470
  001f4c00  ldr x8,[x0, #0x10]
  001f4c04  ldr q0,[x0]
  001f4c08  str x8,[sp, #0x150]
  001f4c0c  str q0,[sp, #0x140]
  001f4c10  stp xzr,xzr,[x0, #0x8]
  001f4c14  str xzr,[x0]
  001f4c18  ldarb w8,[x21]
  001f4c1c  tbz w8,#0x0,0x002f4e34
  001f4c20  adrp x8,0x940000
  001f4c24  ldr x27,[x8, #0x8e8]
  001f4c28  mov x0,x27
  001f4c2c  bl 0x008714a0
  001f4c30  cmn x0,#0x10
  001f4c34  b.cs 0x002f5d50
  001f4c38  mov x26,x0
  001f4c3c  cmp x0,#0x17
  001f4c40  b.cs 0x002f4c58
  001f4c44  lsl w8,w26,#0x1
  001f4c48  mov x22,x23
  001f4c4c  strb w8,[sp, #0x110]
  001f4c50  cbnz x26,0x002f4ca8
  001f4c54  b 0x002f4cb8
  001f4c58  orr x8,x26,#0xf
  001f4c5c  mov x20,x25
  001f4c60  mov x25,x21
  001f4c64  mov x21,x23
  001f4c68  mov x23,x24
  001f4c6c  add x24,x8,#0x1
  001f4c70  mov x0,x24
  001f4c74  bl 0x0086ab34
  001f4c78  orr x8,x24,#0x1
  001f4c7c  mov x24,x23
  001f4c80  mov x23,x21
  001f4c84  mov x21,x25
  001f4c88  mov x25,x20
  001f4c8c  mov x20,#0x7254
  001f4c90  movk x20,#0x6361, LSL #16
  001f4c94  mov x22,x0
  001f4c98  stp x26,x0,[sp, #0x118]
  001f4c9c  movk x20,#0x7265, LSL #32
  001f4ca0  str x8,[sp, #0x110]
  001f4ca4  movk x20,#0x6950, LSL #48
  001f4ca8  mov x0,x22
  001f4cac  mov x1,x27
  001f4cb0  mov x2,x26
  001f4cb4  bl 0x008714b0
  001f4cb8  strb wzr,[x22, x26]
  001f4cbc  ldrb w8,[sp, #0x110]
  001f4cc0  ldp x10,x9,[sp, #0x118]
  001f4cc4  lsr x11,x8,#0x1
  001f4cc8  tst w8,#0x1
  001f4ccc  csel x1,x23,x9,eq
  001f4cd0  csel x2,x11,x10,eq
  001f4cd4  add x0,sp,#0x140
  001f4cd8  bl 0x0081b7f0
  001f4cdc  ldr q0,[x0]
  001f4ce0  adrp x1,0x16c000
  001f4ce4  add x1,x1,#0xbb7
  001f4ce8  str q0,[sp, #0x160]
  001f4cec  ldr x27,[x0, #0x10]
  001f4cf0  str x27,[sp, #0x170]
  001f4cf4  stp xzr,xzr,[x0, #0x8]
  001f4cf8  str xzr,[x0]
  001f4cfc  ldrb w22,[sp, #0x160]
  001f4d00  tst w22,#0x1
  001f4d04  csel x0,x25,x27,eq
  001f4d08  bl 0x00871580
  001f4d0c  cbz x0,0x002f4d68
  001f4d10  mov x28,x0
  001f4d14  add x0,sp,#0x1e0
  001f4d18  mov w1,#0x100
  001f4d1c  mov x2,x28
  001f4d20  bl 0x00871590
  001f4d24  cbz x0,0x002f4dec
  001f4d28  ldr x8,[sp, #0x1e0]
  001f4d2c  ldrh w9,[sp, #0x1e8]
  001f4d30  cmp x8,x20
  001f4d34  mov w8,#0x3a64
  001f4d38  ccmp w9,w8,#0x0,eq
  001f4d3c  b.ne 0x002f4d14
  001f4d40  add x8,sp,#0x1e0
  001f4d44  mov x1,xzr
  001f4d48  mov w2,#0xa
  001f4d4c  add x0,x8,#0xa
  001f4d50  bl 0x008715d0
  001f4d54  mov x26,x0
  001f4d58  mov x0,x28
  001f4d5c  bl 0x008715b0
  001f4d60  tbz w22,#0x0,0x002f4d78
  001f4d64  b 0x002f4d70
  001f4d68  mov x26,xzr
  001f4d6c  tbz w22,#0x0,0x002f4d78
  001f4d70  mov x0,x27
  001f4d74  bl 0x0086ac1c
  001f4d78  ldrb w8,[sp, #0x110]
  001f4d7c  tbnz w8,#0x0,0x002f4da4
  001f4d80  ldrb w8,[sp, #0x140]
  001f4d84  ldr w22,[sp, #0x54]
  001f4d88  adrp x27,0x940000
  001f4d8c  ldr w20,[sp, #0x78]
  001f4d90  tbnz w8,#0x0,0x002f4dc0
  001f4d94  ldrb w8,[sp, #0x128]
  001f4d98  tbnz w8,#0x0,0x002f4dd0
  001f4d9c  cbz x26,0x002f4ddc
  001f4da0  b 0x002f4ea4
  001f4da4  ldr x0,[sp, #0x120]
  001f4da8  bl 0x0086ac1c
  001f4dac  ldrb w8,[sp, #0x140]
  001f4db0  ldr w22,[sp, #0x54]
  001f4db4  adrp x27,0x940000
  001f4db8  ldr w20,[sp, #0x78]
  001f4dbc  tbz w8,#0x0,0x002f4d94
  001f4dc0  ldr x0,[sp, #0x150]
  001f4dc4  bl 0x0086ac1c
  001f4dc8  ldrb w8,[sp, #0x128]
  001f4dcc  tbz w8,#0x0,0x002f4d9c
  001f4dd0  ldr x0,[sp, #0x138]
  001f4dd4  bl 0x0086ac1c
  001f4dd8  cbnz x26,0x002f4ea4
  001f4ddc  cmp w20,#0x1fe
  001f4de0  add w20,w20,#0x1
  001f4de4  b.ls 0x002f4b20
  001f4de8  b 0x002f4ea4
  001f4dec  mov x26,xzr
  001f4df0  mov x0,x28
  001f4df4  bl 0x008715b0
  001f4df8  tbz w22,#0x0,0x002f4d78
  001f4dfc  b 0x002f4d70
  001f4e00  mov x0,x24
  001f4e04  bl 0x008508d4
  001f4e08  cbz w0,0x002f4b4c
  001f4e0c  bl 0x002fc3a0
  001f4e10  adrp x0,0x940000
  001f4e14  add x0,x0,#0xa67
  001f4e18  bl 0x002fc480
  001f4e1c  adrp x8,0x940000
  001f4e20  add x8,x8,#0x8d0
  001f4e24  str x0,[x8], #0x8
  001f4e28  mov x0,x8
  001f4e2c  bl 0x00850a04
  001f4e30  b 0x002f4b4c
  001f4e34  mov x0,x21
  001f4e38  bl 0x008508d4
  001f4e3c  cbz w0,0x002f4c20
  001f4e40  bl 0x002fc560
  001f4e44  adrp x0,0x940000
  001f4e48  add x0,x0,#0x918
  001f4e4c  bl 0x002fc5e4
  001f4e50  adrp x8,0x940000
  001f4e54  add x8,x8,#0x8e8
  001f4e58  str x0,[x8], #0x8
  001f4e5c  mov x0,x8
  001f4e60  bl 0x00850a04
  001f4e64  b 0x002f4c20
  001f4e68  mov w22,#0x1
  001f4e6c  mov x0,x21
  001f4e70  bl 0x008715b0
  001f4e74  tbz w20,#0x0,0x002f4ac0
  001f4e78  b 0x002f4ab8
  001f4e7c  mov x0,x19
  001f4e80  bl 0x00871600
  001f4e84  ldr x25,[sp, #0x38]
  001f4e88  adrp x8,0x940000
  001f4e8c  ldr w8,[x8, #0x3fc]
  001f4e90  cbnz w8,0x002f4efc
  001f4e94  b 0x002f4f34
  001f4e98  mov w20,#0x1
  001f4e9c  tbz w19,#0x0,0x002f4900
  001f4ea0  b 0x002f48f8
  001f4ea4  mov x0,x19
  001f4ea8  bl 0x00871600
  001f4eac  ldr x25,[sp, #0x38]
  001f4eb0  cbz x26,0x002f5014
  001f4eb4  ldrb w8,[sp, #0x80]
  001f4eb8  ldr x9,[sp, #0x88]
  001f4ebc  lsr x10,x8,#0x1
  001f4ec0  tst w8,#0x1
  001f4ec4  csel x8,x10,x9,eq
  001f4ec8  cbz x8,0x002f4ed8
  001f4ecc  add x0,sp,#0x80
  001f4ed0  mov w1,#0x2c
  001f4ed4  bl 0x0081bba8
  001f4ed8  adrp x1,0x170000
  001f4edc  add x1,x1,#0xd09
  001f4ee0  add x0,sp,#0x80
  001f4ee4  bl 0x00826470
  001f4ee8  ldr w22,[sp, #0x54]
  001f4eec  orr w22,w22,#0x40
  001f4ef0  adrp x8,0x940000
  001f4ef4  ldr w8,[x8, #0x3fc]
  001f4ef8  cbz w8,0x002f4f34
  001f4efc  ldrb w8,[sp, #0x80]
  001f4f00  ldr x9,[sp, #0x88]
  001f4f04  lsr x10,x8,#0x1
  001f4f08  tst w8,#0x1
  001f4f0c  csel x8,x10,x9,eq
  001f4f10  cbz x8,0x002f4f20
  001f4f14  add x0,sp,#0x80
  001f4f18  mov w1,#0x2c
  001f4f1c  bl 0x0081bba8
  001f4f20  adrp x1,0x170000
  001f4f24  add x1,x1,#0xd10
  001f4f28  add x0,sp,#0x80
  001f4f2c  bl 0x00826470
  001f4f30  orr w22,w22,#0x40
  001f4f34  bl 0x003c927c
  001f4f38  cbz w0,0x002f4f7c
  001f4f3c  ldrb w8,[sp, #0x80]
  001f4f40  ldr x9,[sp, #0x88]
  001f4f44  lsr x10,x8,#0x1
  001f4f48  tst w8,#0x1
  001f4f4c  csel x8,x10,x9,eq
  001f4f50  cbz x8,0x002f4f60
  001f4f54  add x0,sp,#0x80
  001f4f58  mov w1,#0x2c
  001f4f5c  bl 0x0081bba8
  001f4f60  adrp x1,0x170000
  001f4f64  add x1,x1,#0x885
  001f4f68  add x0,sp,#0x80
  001f4f6c  bl 0x00826470
  001f4f70  mov w20,w22
  001f4f74  orr w20,w22,#0x40
  001f4f78  b 0x002f4f80
  001f4f7c  mov w20,w22
  001f4f80  adrp x0,0x940000
  001f4f84  add x0,x0,#0xd14
  001f4f88  bl 0x00828d90
  001f4f8c  adrp x19,0x940000
  001f4f90  add x19,x19,#0x3f0
  001f4f94  and w8,w20,#0x3f
  001f4f98  strb w8,[x19, #0x8]
  001f4f9c  ldr w8,[sp, #0x40]
  001f4fa0  strb w8,[x19, #0x4]
  001f4fa4  bl 0x00823060
  001f4fa8  mov w8,#0x1
  001f4fac  str x0,[x19, #0x28]
  001f4fb0  strb w8,[x19]
  001f4fb4  add x0,x19,#0x7b0
  001f4fb8  add x1,sp,#0x80
  001f4fbc  bl 0x00826250
  001f4fc0  adrp x0,0x940000
  001f4fc4  add x0,x0,#0xd14
  001f4fc8  bl 0x00828dbc
  001f4fcc  ldrb w8,[sp, #0x80]
  001f4fd0  tbz w8,#0x0,0x002f4fdc
  001f4fd4  ldr x0,[sp, #0x90]
  001f4fd8  bl 0x0086ac1c
  001f4fdc  ldr x8,[x25, #0x28]
  001f4fe0  ldur x9,[x29, #-0x18]
  001f4fe4  cmp x8,x9
  001f4fe8  b.ne 0x002f688c
  001f4fec  mov w0,w20
  001f4ff0  add sp,sp,#0x600
  001f4ff4  ldp x20,x19,[sp, #0x50]
  001f4ff8  ldp x22,x21,[sp, #0x40]
  001f4ffc  ldp x24,x23,[sp, #0x30]
  001f5000  ldp x26,x25,[sp, #0x20]
  001f5004  ldp x28,x27,[sp, #0x10]
  001f5008  ldp x29,x30,[sp], #0x60
  001f500c  autiasp
  001f5010  ret
  001f5014  ldr w22,[sp, #0x54]
  001f5018  adrp x8,0x940000
  001f501c  ldr w8,[x8, #0x3fc]
  001f5020  cbnz w8,0x002f4efc
  001f5024  b 0x002f4f34
  001f5028  ldr x8,[sp, #0x38]
  001f502c  ldr x8,[x8, #0x28]
  001f5030  ldur x9,[x29, #-0x18]
  001f5034  cmp x8,x9
  001f5038  b.ne 0x002f688c
  001f503c  add x0,sp,#0xb0
  001f5040  bl 0x002e4b14
  001f5044  ldr x8,[sp, #0x38]
  001f5048  ldr x8,[x8, #0x28]
  001f504c  ldur x9,[x29, #-0x18]
  001f5050  cmp x8,x9
  001f5054  b.ne 0x002f688c
  001f5058  add x0,sp,#0xc8
  001f505c  bl 0x002e4b14
  001f5060  ldr x8,[sp, #0x38]
  001f5064  ldr x8,[x8, #0x28]
  001f5068  ldur x9,[x29, #-0x18]
  001f506c  cmp x8,x9
  001f5070  b.ne 0x002f688c
  001f5074  add x0,sp,#0xb0
  001f5078  bl 0x002e4a70
  001f507c  ldr x8,[sp, #0x30]
  001f5080  str x8,[sp, #0x20]
  001f5084  ldr x8,[sp, #0x38]
  001f5088  ldr x8,[x8, #0x28]
  001f508c  ldur x9,[x29, #-0x18]
  001f5090  cmp x8,x9
  001f5094  b.ne 0x002f688c
  001f5098  ldr x0,[sp, #0x20]
  001f509c  bl 0x002e4a70
  001f50a0  adrp x0,0x940000
  001f50a4  add x0,x0,#0x428
  001f50a8  bl 0x008508d4
  001f50ac  cbz w0,0x002f26f8
  001f50b0  bl 0x002f6928
  001f50b4  adrp x0,0x940000
  001f50b8  add x0,x0,#0x9b0
  001f50bc  bl 0x002f69a4
  001f50c0  adrp x8,0x940000
  001f50c4  add x8,x8,#0x420
  001f50c8  str x0,[x8], #0x8
  001f50cc  mov x0,x8
  001f50d0  bl 0x00850a04
  001f50d4  ldr x25,[sp, #0x38]
  001f50d8  b 0x002f26f8
  001f50dc  add x0,sp,#0x1e0
  001f50e0  b 0x002f5d70
  001f50e4  adrp x0,0x940000
  001f50e8  add x0,x0,#0x440
  001f50ec  bl 0x008508d4
  001f50f0  cbz w0,0x002f2780
  001f50f4  bl 0x002f6a24
  001f50f8  adrp x0,0x940000
  001f50fc  add x0,x0,#0xa10
  001f5100  bl 0x002f6afc
  001f5104  adrp x8,0x940000
  001f5108  add x8,x8,#0x438
  001f510c  str x0,[x8], #0x8
  001f5110  mov x0,x8
  001f5114  bl 0x00850a04
  001f5118  ldr x25,[sp, #0x38]
  001f511c  b 0x002f2780
  001f5120  ldr x8,[x25, #0x28]
  001f5124  ldur x9,[x29, #-0x18]
  001f5128  cmp x8,x9
  001f512c  b.ne 0x002f688c
  001f5130  mov x0,x20
  001f5134  bl 0x002e4b14
  001f5138  adrp x0,0x940000
  001f513c  add x0,x0,#0x458
  001f5140  bl 0x008508d4
  001f5144  cbz w0,0x002f2808
  001f5148  bl 0x002f6bc0
  001f514c  adrp x0,0x940000
  001f5150  add x0,x0,#0x928
  001f5154  bl 0x002f6c44
  001f5158  adrp x8,0x940000
  001f515c  add x8,x8,#0x450
  001f5160  str x0,[x8], #0x8
  001f5164  mov x0,x8
  001f5168  bl 0x00850a04
  001f516c  ldr x25,[sp, #0x38]
  001f5170  b 0x002f2808
  001f5174  ldr x8,[x25, #0x28]
  001f5178  ldur x9,[x29, #-0x18]
  001f517c  cmp x8,x9
  001f5180  b.ne 0x002f688c
  001f5184  mov x0,x20
  001f5188  bl 0x002e4b14
  001f518c  adrp x0,0x940000
  001f5190  add x0,x0,#0x470
  001f5194  bl 0x008508d4
  001f5198  cbz w0,0x002f2894
  001f519c  bl 0x002f6c8c
  001f51a0  adrp x0,0x940000
  001f51a4  add x0,x0,#0x948
  001f51a8  bl 0x002f6d14
  001f51ac  adrp x8,0x940000
  001f51b0  add x8,x8,#0x468
  001f51b4  str x0,[x8], #0x8
  001f51b8  mov x0,x8
  001f51bc  bl 0x00850a04
  001f51c0  ldr x25,[sp, #0x38]
  001f51c4  b 0x002f2894
  001f51c8  ldr x8,[x25, #0x28]
  001f51cc  ldur x9,[x29, #-0x18]
  001f51d0  cmp x8,x9
  001f51d4  b.ne 0x002f688c
  001f51d8  mov x0,x20
  001f51dc  bl 0x002e4b14
  001f51e0  adrp x0,0x940000
  001f51e4  add x0,x0,#0x488
  001f51e8  bl 0x008508d4
  001f51ec  cbz w0,0x002f2920
  001f51f0  bl 0x002f6d7c
  001f51f4  adrp x0,0x940000
  001f51f8  add x0,x0,#0x9c0
  001f51fc  bl 0x002f6df8
  001f5200  adrp x8,0x940000
  001f5204  add x8,x8,#0x480
  001f5208  str x0,[x8], #0x8
  001f520c  mov x0,x8
  001f5210  bl 0x00850a04
  001f5214  ldr x25,[sp, #0x38]
  001f5218  b 0x002f2920
  001f521c  ldr x8,[x25, #0x28]
  001f5220  ldur x9,[x29, #-0x18]
  001f5224  cmp x8,x9
  001f5228  b.ne 0x002f688c
  001f522c  mov x0,x20
  001f5230  bl 0x002e4b14
  001f5234  adrp x0,0x940000
  001f5238  add x0,x0,#0x4a0
  001f523c  bl 0x008508d4
  001f5240  cbz w0,0x002f29ac
  001f5244  bl 0x002f6e7c
  001f5248  adrp x0,0x940000
  001f524c  add x0,x0,#0xa21
  001f5250  bl 0x002f6f54
  001f5254  adrp x8,0x940000
  001f5258  add x8,x8,#0x498
  001f525c  str x0,[x8], #0x8
  001f5260  mov x0,x8
  001f5264  bl 0x00850a04
  001f5268  ldr x25,[sp, #0x38]
  001f526c  b 0x002f29ac
  001f5270  ldr x8,[x25, #0x28]
  001f5274  ldur x9,[x29, #-0x18]
  001f5278  cmp x8,x9
  001f527c  b.ne 0x002f688c
  001f5280  mov x0,x20
  001f5284  bl 0x002e4b14
  001f5288  adrp x0,0x940000
  001f528c  add x0,x0,#0x4b8
  001f5290  bl 0x008508d4
  001f5294  cbz w0,0x002f2a38
  001f5298  bl 0x002f7018
  001f529c  adrp x19,0x940000
  001f52a0  add x19,x19,#0x4b0
  001f52a4  add x21,x19,#0x5dc
  001f52a8  mov x0,x21
  001f52ac  bl 0x002f71b4
  001f52b0  str x21,[x19], #0x8
  001f52b4  mov x0,x19
  001f52b8  bl 0x00850a04
  001f52bc  ldr x25,[sp, #0x38]
  001f52c0  b 0x002f2a38
  001f52c4  ldr x8,[x25, #0x28]
  001f52c8  ldur x9,[x29, #-0x18]
  001f52cc  cmp x8,x9
  001f52d0  b.ne 0x002f688c
  001f52d4  mov x0,x20
  001f52d8  bl 0x002e4b14
  001f52dc  adrp x0,0x940000
  001f52e0  add x0,x0,#0x4d0
  001f52e4  bl 0x008508d4
  001f52e8  cbz w0,0x002f2ac4
  001f52ec  bl 0x002f720c
  001f52f0  adrp x0,0x940000
  001f52f4  add x0,x0,#0x968
  001f52f8  bl 0x002f729c
  001f52fc  adrp x8,0x940000
  001f5300  add x8,x8,#0x4c8
  001f5304  str x0,[x8], #0x8
  001f5308  mov x0,x8
  001f530c  bl 0x00850a04
  001f5310  ldr x25,[sp, #0x38]
  001f5314  b 0x002f2ac4
  001f5318  ldr x8,[x25, #0x28]
  001f531c  ldur x9,[x29, #-0x18]
  001f5320  cmp x8,x9
  001f5324  b.ne 0x002f688c
  001f5328  mov x0,x20
  001f532c  bl 0x002e4b14
  001f5330  adrp x0,0x940000
  001f5334  add x0,x0,#0x4e8
  001f5338  bl 0x008508d4
  001f533c  cbz w0,0x002f2b50
  001f5340  bl 0x002f72f0
  001f5344  adrp x19,0x940000
  001f5348  add x19,x19,#0x4e0
  001f534c  add x21,x19,#0x720
  001f5350  mov x0,x21
  001f5354  bl 0x002f74b0
  001f5358  str x21,[x19], #0x8
  001f535c  mov x0,x19
  001f5360  bl 0x00850a04
  001f5364  ldr x25,[sp, #0x38]
  001f5368  b 0x002f2b50
  001f536c  ldr x8,[x25, #0x28]
  001f5370  ldur x9,[x29, #-0x18]
  001f5374  cmp x8,x9
  001f5378  b.ne 0x002f688c
  001f537c  mov x0,x20
  001f5380  bl 0x002e4b14
  001f5384  adrp x0,0x940000
  001f5388  add x0,x0,#0x500
  001f538c  bl 0x008508d4
  001f5390  cbz w0,0x002f2bdc
  001f5394  bl 0x002f74ec
  001f5398  adrp x19,0x940000
  001f539c  add x19,x19,#0x4f8
  001f53a0  add x21,x19,#0x5a8
  001f53a4  mov x0,x21
  001f53a8  bl 0x002f7688
  001f53ac  str x21,[x19], #0x8
  001f53b0  mov x0,x19
  001f53b4  bl 0x00850a04
  001f53b8  ldr x25,[sp, #0x38]
  001f53bc  b 0x002f2bdc
  001f53c0  ldr x8,[x25, #0x28]
  001f53c4  ldur x9,[x29, #-0x18]
  001f53c8  cmp x8,x9
  001f53cc  b.ne 0x002f688c
  001f53d0  mov x0,x20
  001f53d4  bl 0x002e4b14
  001f53d8  adrp x0,0x940000
  001f53dc  add x0,x0,#0x518
  001f53e0  bl 0x008508d4
  001f53e4  cbz w0,0x002f2c68
  001f53e8  bl 0x002f76e0
  001f53ec  adrp x0,0x940000
  001f53f0  add x0,x0,#0x9d0
  001f53f4  bl 0x002f775c
  001f53f8  adrp x8,0x940000
  001f53fc  add x8,x8,#0x510
  001f5400  str x0,[x8], #0x8
  001f5404  mov x0,x8
  001f5408  bl 0x00850a04
  001f540c  ldr x25,[sp, #0x38]
  001f5410  b 0x002f2c68
  001f5414  ldr x8,[x25, #0x28]
  001f5418  ldur x9,[x29, #-0x18]
  001f541c  cmp x8,x9
  001f5420  b.ne 0x002f688c
  001f5424  mov x0,x20
  001f5428  bl 0x002e4b14
  001f542c  adrp x0,0x940000
  001f5430  add x0,x0,#0x530
  001f5434  bl 0x008508d4
  001f5438  cbz w0,0x002f2cf4
  001f543c  bl 0x002f77dc
  001f5440  adrp x19,0x940000
  001f5444  add x19,x19,#0x528
  001f5448  add x21,x19,#0x58c
  001f544c  mov x0,x21
  001f5450  bl 0x002f7978
  001f5454  str x21,[x19], #0x8
  001f5458  mov x0,x19
  001f545c  bl 0x00850a04
  001f5460  ldr x25,[sp, #0x38]
  001f5464  b 0x002f2cf4
  001f5468  ldr x8,[x25, #0x28]
  001f546c  ldur x9,[x29, #-0x18]
  001f5470  cmp x8,x9
  001f5474  b.ne 0x002f688c
  001f5478  mov x0,x20
  001f547c  bl 0x002e4b14
  001f5480  adrp x0,0x940000
  001f5484  add x0,x0,#0x548
  001f5488  bl 0x008508d4
  001f548c  cbz w0,0x002f2d80
  001f5490  bl 0x002f79cc
  001f5494  adrp x19,0x940000
  001f5498  add x19,x19,#0x540
  001f549c  add x21,x19,#0x5b0
  001f54a0  mov x0,x21
  001f54a4  bl 0x002f7b70
  001f54a8  str x21,[x19], #0x8
  001f54ac  mov x0,x19
  001f54b0  bl 0x00850a04
  001f54b4  ldr x25,[sp, #0x38]
  001f54b8  b 0x002f2d80
  001f54bc  ldr x8,[x25, #0x28]
  001f54c0  ldur x9,[x29, #-0x18]
  001f54c4  cmp x8,x9
  001f54c8  b.ne 0x002f688c
  001f54cc  mov x0,x20
  001f54d0  bl 0x002e4b14
  001f54d4  adrp x0,0x940000
  001f54d8  add x0,x0,#0x580
  001f54dc  bl 0x008508d4
  001f54e0  cbz w0,0x002f35b0
  001f54e4  mov w21,w19
  001f54e8  bl 0x002f7d14
  001f54ec  add x19,x20,#0x5a2
  001f54f0  mov x0,x19
  001f54f4  bl 0x002f7ebc
  001f54f8  mov x0,x20
  001f54fc  str x19,[x0], #0x8
  001f5500  bl 0x00850a04
  001f5504  ldr x25,[sp, #0x38]
  001f5508  mov w19,w21
  001f550c  b 0x002f35b0
  001f5510  adrp x8,0x940000
  001f5514  add x8,x8,#0x598
  001f5518  mov x19,x0
  001f551c  mov x0,x8
  001f5520  bl 0x008508d4
  001f5524  mov w8,w0
  001f5528  mov x0,x19
  001f552c  cbz w8,0x002f35c0
  001f5530  bl 0x002f7f10
  001f5534  adrp x8,0x940000
  001f5538  ldrb w9,[x8, #0x403]
  001f553c  adrp x8,0x940000
  001f5540  add x8,x8,#0x400
  001f5544  cbz w9,0x002f557c
  001f5548  ldrb w9,[x8]
  001f554c  mov w10,#0x37
  001f5550  ldrb w11,[x8, #0x1]
  001f5554  ldrb w13,[x8, #0x2]
  001f5558  mov w12,#0x17
  001f555c  strb wzr,[x8, #0x3]
  001f5560  eor w9,w9,w10
  001f5564  mov w10,#0xeb
  001f5568  eor w11,w11,w12
  001f556c  strb w9,[x8]
  001f5570  eor w9,w13,w10
  001f5574  strb w11,[x8, #0x1]
  001f5578  strb w9,[x8, #0x2]
  001f557c  add x0,x8,#0x198
  001f5580  str x8,[x8, #0x190]
  001f5584  bl 0x00850a04
  001f5588  mov x0,x19
  001f558c  b 0x002f35c0
  001f5590  adrp x21,0x940000
  001f5594  add x21,x21,#0x648
  001f5598  mov x0,x21
  001f559c  bl 0x008508d4
  001f55a0  cbz w0,0x002f43f8
  001f55a4  bl 0x002f8530
  001f55a8  mov x1,x0
  001f55ac  add x0,sp,#0x1e0
  001f55b0  add x19,sp,#0x1e0
  001f55b4  bl 0x002c318c
  001f55b8  add x22,x19,#0x18
  001f55bc  bl 0x002f85cc
  001f55c0  mov x1,x0
  001f55c4  mov x0,x22
  001f55c8  bl 0x002c318c
  001f55cc  add x8,sp,#0x1e0
  001f55d0  add x22,x8,#0x30
  001f55d4  bl 0x002f8668
  001f55d8  mov x1,x0
  001f55dc  mov x0,x22
  001f55e0  bl 0x002c318c
  001f55e4  add x8,sp,#0x1e0
  001f55e8  add x22,x8,#0x48
  001f55ec  bl 0x002f8704
  001f55f0  mov x1,x0
  001f55f4  mov x0,x22
  001f55f8  bl 0x002c318c
  001f55fc  add x8,sp,#0x1e0
  001f5600  add x22,x8,#0x60
  001f5604  bl 0x002f87a0
  001f5608  mov x1,x0
  001f560c  mov x0,x22
  001f5610  bl 0x002c318c
  001f5614  add x8,sp,#0x1e0
  001f5618  add x22,x8,#0x78
  001f561c  bl 0x002f883c
  001f5620  mov x1,x0
  001f5624  mov x0,x22
  001f5628  bl 0x002c318c
  001f562c  add x8,sp,#0x1e0
  001f5630  add x22,x8,#0x90
  001f5634  bl 0x002f88d8
  001f5638  mov x1,x0
  001f563c  mov x0,x22
  001f5640  bl 0x002c318c
  001f5644  add x8,sp,#0x1e0
  001f5648  add x22,x8,#0xa8
  001f564c  bl 0x002f8974
  001f5650  mov x1,x0
  001f5654  mov x0,x22
  001f5658  bl 0x002c318c
  001f565c  add x8,sp,#0x1e0
  001f5660  add x22,x8,#0xc0
  001f5664  bl 0x002f8a10
  001f5668  mov x1,x0
  001f566c  mov x0,x22
  001f5670  bl 0x002c318c
  001f5674  add x8,sp,#0x1e0
  001f5678  add x22,x8,#0xd8
  001f567c  bl 0x002f8aac
  001f5680  mov x1,x0
  001f5684  mov x0,x22
  001f5688  bl 0x002c318c
  001f568c  add x8,sp,#0x1e0
  001f5690  add x22,x8,#0xf0
  001f5694  bl 0x002f8b48
  001f5698  mov x1,x0
  001f569c  mov x0,x22
  001f56a0  bl 0x002c318c
  001f56a4  adrp x0,0x940000
  001f56a8  add x0,x0,#0xbd0
  001f56ac  add x1,sp,#0x1e0
  001f56b0  mov w2,#0xb
  001f56b4  bl 0x002f8be4
  001f56b8  ldrb w8,[sp, #0x2d0]
  001f56bc  tbnz w8,#0x0,0x002f5cac
  001f56c0  ldrb w8,[sp, #0x2b8]
  001f56c4  tbnz w8,#0x0,0x002f5cbc
  001f56c8  ldrb w8,[sp, #0x2a0]
  001f56cc  tbnz w8,#0x0,0x002f5ccc
  001f56d0  ldrb w8,[sp, #0x288]
  001f56d4  tbnz w8,#0x0,0x002f5cdc
  001f56d8  ldrb w8,[sp, #0x270]
  001f56dc  tbnz w8,#0x0,0x002f5cec
  001f56e0  ldrb w8,[sp, #0x258]
  001f56e4  tbnz w8,#0x0,0x002f5cfc
  001f56e8  ldrb w8,[sp, #0x240]
  001f56ec  tbnz w8,#0x0,0x002f5d0c
  001f56f0  ldrb w8,[sp, #0x228]
  001f56f4  tbnz w8,#0x0,0x002f5d1c
  001f56f8  ldrb w8,[sp, #0x210]
  001f56fc  tbnz w8,#0x0,0x002f5d2c
  001f5700  ldrb w8,[sp, #0x1f8]
  001f5704  tbnz w8,#0x0,0x002f5d3c
  001f5708  ldrb w8,[sp, #0x1e0]
  001f570c  tbz w8,#0x0,0x002f5718
  001f5710  ldr x0,[sp, #0x1f0]
  001f5714  bl 0x0086ac1c
  001f5718  nop
  001f571c  adr x0,0x2e61bc
  001f5720  adrp x2,0x876000
  001f5724  add x2,x2,#0x4b0
  001f5728  add x1,x21,#0x588
  001f572c  bl 0x00871480
  001f5730  mov x0,x21
  001f5734  bl 0x00850a04
  001f5738  ldr x25,[sp, #0x38]
  001f573c  b 0x002f43f8
  001f5740  adrp x21,0x940000
  001f5744  add x21,x21,#0x758
  001f5748  mov x0,x21
  001f574c  bl 0x008508d4
  001f5750  cbz w0,0x002f4454
  001f5754  bl 0x002fa600
  001f5758  mov x1,x0
  001f575c  add x0,sp,#0x1e0
  001f5760  add x19,sp,#0x1e0
  001f5764  bl 0x002c318c
  001f5768  add x22,x19,#0x18
  001f576c  bl 0x002fa69c
  001f5770  mov x1,x0
  001f5774  mov x0,x22
  001f5778  bl 0x002c318c
  001f577c  add x8,sp,#0x1e0
  001f5780  add x22,x8,#0x30
  001f5784  bl 0x002fa738
  001f5788  mov x1,x0
  001f578c  mov x0,x22
  001f5790  bl 0x002c318c
  001f5794  add x8,sp,#0x1e0
  001f5798  add x22,x8,#0x48
  001f579c  bl 0x002fa7d4
  001f57a0  mov x1,x0
  001f57a4  mov x0,x22
  001f57a8  bl 0x002c318c
  001f57ac  add x8,sp,#0x1e0
  001f57b0  add x22,x8,#0x60
  001f57b4  bl 0x002fa870
  001f57b8  mov x1,x0
  001f57bc  mov x0,x22
  001f57c0  bl 0x002c318c
  001f57c4  add x8,sp,#0x1e0
  001f57c8  add x22,x8,#0x78
  001f57cc  bl 0x002fa90c
  001f57d0  mov x1,x0
  001f57d4  mov x0,x22
  001f57d8  bl 0x002c318c
  001f57dc  add x8,sp,#0x1e0
  001f57e0  add x22,x8,#0x90
  001f57e4  bl 0x002fa9a8
  001f57e8  mov x1,x0
  001f57ec  mov x0,x22
  001f57f0  bl 0x002c318c
  001f57f4  add x8,sp,#0x1e0
  001f57f8  add x22,x8,#0xa8
  001f57fc  bl 0x002faa44
  001f5800  mov x1,x0
  001f5804  mov x0,x22
  001f5808  bl 0x002c318c
  001f580c  adrp x0,0x940000
  001f5810  add x0,x0,#0xbe8
  001f5814  add x1,sp,#0x1e0
  001f5818  mov w2,#0x8
  001f581c  bl 0x002f8be4
  001f5820  ldrb w8,[sp, #0x288]
  001f5824  tbnz w8,#0x0,0x002f5c38
  001f5828  ldrb w8,[sp, #0x270]
  001f582c  tbnz w8,#0x0,0x002f5c48
  001f5830  ldrb w8,[sp, #0x258]
  001f5834  tbnz w8,#0x0,0x002f5c58
  001f5838  ldrb w8,[sp, #0x240]
  001f583c  tbnz w8,#0x0,0x002f5c68
  001f5840  ldrb w8,[sp, #0x228]
  001f5844  tbnz w8,#0x0,0x002f5c78
  001f5848  ldrb w8,[sp, #0x210]
  001f584c  tbnz w8,#0x0,0x002f5c88
  001f5850  ldrb w8,[sp, #0x1f8]
  001f5854  tbnz w8,#0x0,0x002f5c98
  001f5858  ldrb w8,[sp, #0x1e0]
  001f585c  tbz w8,#0x0,0x002f5868
  001f5860  ldr x0,[sp, #0x1f0]
  001f5864  bl 0x0086ac1c
  001f5868  nop
  001f586c  adr x0,0x2e61bc
  001f5870  adrp x2,0x876000
  001f5874  add x2,x2,#0x4b0
  001f5878  add x1,x21,#0x490
  001f587c  bl 0x00871480
  001f5880  mov x0,x21
  001f5884  bl 0x00850a04
  001f5888  ldr x25,[sp, #0x38]
  001f588c  b 0x002f4454
  001f5890  adrp x0,0x940000
  001f5894  add x0,x0,#0x8a8
  001f5898  bl 0x008508d4
  001f589c  cbz w0,0x002f49ac
  001f58a0  bl 0x002fc02c
  001f58a4  adrp x19,0x940000
  001f58a8  add x19,x19,#0x8a0
  001f58ac  add x21,x19,#0x1d9
  001f58b0  mov x0,x21
  001f58b4  bl 0x002fc1bc
  001f58b8  str x21,[x19], #0x8
  001f58bc  mov x0,x19
  001f58c0  bl 0x00850a04
  001f58c4  ldr x25,[sp, #0x38]
  001f58c8  b 0x002f49ac
  001f58cc  add x0,sp,#0x160
  001f58d0  b 0x002f5d70
  001f58d4  adrp x0,0x940000
  001f58d8  add x0,x0,#0x5b0
  001f58dc  bl 0x008508d4
  001f58e0  cbz w0,0x002f35e4
  001f58e4  bl 0x002f7fa0
  001f58e8  adrp x0,0x940000
  001f58ec  add x0,x0,#0x9e0
  001f58f0  bl 0x002f801c
  001f58f4  adrp x8,0x940000
  001f58f8  add x8,x8,#0x5a8
  001f58fc  str x0,[x8], #0x8
  001f5900  mov x0,x8
  001f5904  bl 0x00850a04
  001f5908  ldr x25,[sp, #0x38]
  001f590c  b 0x002f35e4
  001f5910  add x0,sp,#0x140
  001f5914  b 0x002f5d70
  001f5918  adrp x0,0x940000
  001f591c  add x0,x0,#0x5c8
  001f5920  bl 0x008508d4
  001f5924  cbz w0,0x002f3664
  001f5928  bl 0x002f809c
  001f592c  adrp x0,0x940000
  001f5930  add x0,x0,#0x958
  001f5934  bl 0x002f8124
  001f5938  adrp x8,0x940000
  001f593c  add x8,x8,#0x5c0
  001f5940  str x0,[x8], #0x8
  001f5944  mov x0,x8
  001f5948  bl 0x00850a04
  001f594c  ldr x25,[sp, #0x38]
  001f5950  b 0x002f3664
  001f5954  ldr x8,[x25, #0x28]
  001f5958  ldur x9,[x29, #-0x18]
  001f595c  cmp x8,x9
  001f5960  b.ne 0x002f688c
  001f5964  add x0,sp,#0x128
  001f5968  bl 0x002e4b14
  001f596c  adrp x0,0x940000
  001f5970  add x0,x0,#0x5e0
  001f5974  bl 0x008508d4
  001f5978  cbz w0,0x002f36e4
  001f597c  bl 0x002f818c
  001f5980  adrp x0,0x940000
  001f5984  add x0,x0,#0x5e8
  001f5988  bl 0x002f820c
  001f598c  adrp x8,0x940000
  001f5990  add x8,x8,#0x5d8
  001f5994  str x0,[x8], #0x8
  001f5998  mov x0,x8
  001f599c  bl 0x00850a04
  001f59a0  ldr x25,[sp, #0x38]
  001f59a4  b 0x002f36e4
  001f59a8  ldr x8,[x25, #0x28]
  001f59ac  ldur x9,[x29, #-0x18]
  001f59b0  cmp x8,x9
  001f59b4  b.ne 0x002f688c
  001f59b8  add x0,sp,#0x110
  001f59bc  bl 0x002e4b14
  001f59c0  adrp x0,0x940000
  001f59c4  add x0,x0,#0x600
  001f59c8  bl 0x008508d4
  001f59cc  cbz w0,0x002f3764
  001f59d0  bl 0x002f8278
  001f59d4  adrp x0,0x940000
  001f59d8  add x0,x0,#0x40c
  001f59dc  bl 0x002f8300
  001f59e0  adrp x8,0x940000
  001f59e4  add x8,x8,#0x5f8
  001f59e8  str x0,[x8], #0x8
  001f59ec  mov x0,x8
  001f59f0  bl 0x00850a04
  001f59f4  ldr x25,[sp, #0x38]
  001f59f8  b 0x002f3764
  001f59fc  ldr x8,[x25, #0x28]
  001f5a00  ldur x9,[x29, #-0x18]
  001f5a04  cmp x8,x9
  001f5a08  b.ne 0x002f688c
  001f5a0c  add x0,sp,#0xf8
  001f5a10  bl 0x002e4b14
  001f5a14  adrp x0,0x940000
  001f5a18  add x0,x0,#0x618
  001f5a1c  bl 0x008508d4
  001f5a20  cbz w0,0x002f37e4
  001f5a24  bl 0x002f833c
  001f5a28  adrp x0,0x940000
  001f5a2c  add x0,x0,#0x620
  001f5a30  bl 0x002f83bc
  001f5a34  adrp x8,0x940000
  001f5a38  add x8,x8,#0x610
  001f5a3c  str x0,[x8], #0x8
  001f5a40  mov x0,x8
  001f5a44  bl 0x00850a04
  001f5a48  ldr x25,[sp, #0x38]
  001f5a4c  b 0x002f37e4
  001f5a50  ldr x8,[x25, #0x28]
  001f5a54  ldur x9,[x29, #-0x18]
  001f5a58  cmp x8,x9
  001f5a5c  b.ne 0x002f688c
  001f5a60  add x0,sp,#0xe0
  001f5a64  bl 0x002e4b14
  001f5a68  adrp x0,0x940000
  001f5a6c  add x0,x0,#0x828
  001f5a70  bl 0x008508d4
  001f5a74  cbz w0,0x002f44c8
  001f5a78  bl 0x002fb924
  001f5a7c  adrp x19,0x940000
  001f5a80  add x19,x19,#0x820
  001f5a84  add x21,x19,#0x460
  001f5a88  mov x0,x21
  001f5a8c  bl 0x002fbaf8
  001f5a90  str x21,[x19], #0x8
  001f5a94  mov x0,x19
  001f5a98  bl 0x00850a04
  001f5a9c  ldr x25,[sp, #0x38]
  001f5aa0  b 0x002f44c8
  001f5aa4  adrp x0,0x940000
  001f5aa8  add x0,x0,#0x840
  001f5aac  bl 0x008508d4
  001f5ab0  cbz w0,0x002f4568
  001f5ab4  bl 0x002fbb54
  001f5ab8  adrp x19,0x940000
  001f5abc  add x19,x19,#0x838
  001f5ac0  add x21,x19,#0x47f
  001f5ac4  mov x0,x21
  001f5ac8  bl 0x002fbd38
  001f5acc  str x21,[x19], #0x8
  001f5ad0  mov x0,x19
  001f5ad4  bl 0x00850a04
  001f5ad8  ldr x25,[sp, #0x38]
  001f5adc  b 0x002f4568
  001f5ae0  adrp x0,0x940000
  001f5ae4  add x0,x0,#0x858
  001f5ae8  bl 0x008508d4
  001f5aec  cbz w0,0x002f4604
  001f5af0  bl 0x002fbd90
  001f5af4  adrp x19,0x940000
  001f5af8  add x19,x19,#0x850
  001f5afc  add x21,x19,#0x322
  001f5b00  mov x0,x21
  001f5b04  bl 0x002d8238
  001f5b08  str x21,[x19], #0x8
  001f5b0c  mov x0,x19
  001f5b10  bl 0x00850a04
  001f5b14  ldr x25,[sp, #0x38]
  001f5b18  b 0x002f4604
  001f5b1c  adrp x0,0x940000
  001f5b20  add x0,x0,#0x870
  001f5b24  bl 0x008508d4
  001f5b28  cbz w0,0x002f46a0
  001f5b2c  bl 0x002fbe70
  001f5b30  adrp x0,0x940000
  001f5b34  add x0,x0,#0x878
  001f5b38  bl 0x002fbef0
  001f5b3c  adrp x8,0x940000
  001f5b40  add x8,x8,#0x868
  001f5b44  str x0,[x8], #0x8
  001f5b48  mov x0,x8
  001f5b4c  bl 0x00850a04
  001f5b50  ldr x25,[sp, #0x38]
  001f5b54  b 0x002f46a0
  001f5b58  ldr x8,[x25, #0x28]
  001f5b5c  ldur x9,[x29, #-0x18]
  001f5b60  cmp x8,x9
  001f5b64  b.ne 0x002f688c
  001f5b68  add x0,sp,#0x1e0
  001f5b6c  bl 0x002e4b14
  001f5b70  adrp x0,0x940000
  001f5b74  add x0,x0,#0x8c0
  001f5b78  bl 0x008508d4
  001f5b7c  cbz w0,0x002f4ad4
  001f5b80  bl 0x002fc204
  001f5b84  adrp x0,0x940000
  001f5b88  add x0,x0,#0xa32
  001f5b8c  bl 0x002fc2dc
  001f5b90  adrp x8,0x940000
  001f5b94  add x8,x8,#0x8b8
  001f5b98  str x0,[x8], #0x8
  001f5b9c  mov x0,x8
  001f5ba0  bl 0x00850a04
  001f5ba4  ldr x25,[sp, #0x38]
  001f5ba8  b 0x002f4ad4
  001f5bac  ldr x8,[sp, #0x38]
  001f5bb0  ldr x8,[x8, #0x28]
  001f5bb4  ldur x9,[x29, #-0x18]
  001f5bb8  cmp x8,x9
  001f5bbc  b.ne 0x002f688c
  001f5bc0  add x0,sp,#0x98
  001f5bc4  bl 0x002e4a70
  001f5bc8  ldr x8,[sp, #0x38]
  001f5bcc  ldr x8,[x8, #0x28]
  001f5bd0  ldur x9,[x29, #-0x18]
  001f5bd4  cmp x8,x9
  001f5bd8  b.ne 0x002f688c
  001f5bdc  add x0,sp,#0x98
  001f5be0  bl 0x002e4b14
  001f5be4  adrp x0,0x940000
  001f5be8  add x0,x0,#0x890
  001f5bec  bl 0x008508d4
  001f5bf0  cbz w0,0x002f47a8
  001f5bf4  bl 0x002fbf60
  001f5bf8  adrp x0,0x940000
  001f5bfc  add x0,x0,#0x938
  001f5c00  bl 0x002fbfe4
  001f5c04  adrp x8,0x940000
  001f5c08  add x8,x8,#0x888
  001f5c0c  str x0,[x8], #0x8
  001f5c10  mov x0,x8
  001f5c14  bl 0x00850a04
  001f5c18  ldr x25,[sp, #0x38]
  001f5c1c  b 0x002f47a8
  001f5c20  ldr x8,[x25, #0x28]
  001f5c24  ldur x9,[x29, #-0x18]
  001f5c28  cmp x8,x9
  001f5c2c  b.ne 0x002f688c
  001f5c30  add x0,sp,#0x110
  001f5c34  bl 0x002e4b14
  001f5c38  ldr x0,[sp, #0x298]
  001f5c3c  bl 0x0086ac1c
  001f5c40  ldrb w8,[sp, #0x270]
  001f5c44  tbz w8,#0x0,0x002f5830
  001f5c48  ldr x0,[sp, #0x280]
  001f5c4c  bl 0x0086ac1c
  001f5c50  ldrb w8,[sp, #0x258]
  001f5c54  tbz w8,#0x0,0x002f5838
  001f5c58  ldr x0,[sp, #0x268]
  001f5c5c  bl 0x0086ac1c
  001f5c60  ldrb w8,[sp, #0x240]
  001f5c64  tbz w8,#0x0,0x002f5840
  001f5c68  ldr x0,[sp, #0x250]
  001f5c6c  bl 0x0086ac1c
  001f5c70  ldrb w8,[sp, #0x228]
  001f5c74  tbz w8,#0x0,0x002f5848
  001f5c78  ldr x0,[sp, #0x238]
  001f5c7c  bl 0x0086ac1c
  001f5c80  ldrb w8,[sp, #0x210]
  001f5c84  tbz w8,#0x0,0x002f5850
  001f5c88  ldr x0,[sp, #0x220]
  001f5c8c  bl 0x0086ac1c
  001f5c90  ldrb w8,[sp, #0x1f8]
  001f5c94  tbz w8,#0x0,0x002f5858
  001f5c98  ldr x0,[sp, #0x208]
  001f5c9c  bl 0x0086ac1c
  001f5ca0  ldrb w8,[sp, #0x1e0]
  001f5ca4  tbnz w8,#0x0,0x002f5860
  001f5ca8  b 0x002f5868
  001f5cac  ldr x0,[sp, #0x2e0]
  001f5cb0  bl 0x0086ac1c
  001f5cb4  ldrb w8,[sp, #0x2b8]
  001f5cb8  tbz w8,#0x0,0x002f56c8
  001f5cbc  ldr x0,[sp, #0x2c8]
  001f5cc0  bl 0x0086ac1c
  001f5cc4  ldrb w8,[sp, #0x2a0]
  001f5cc8  tbz w8,#0x0,0x002f56d0
  001f5ccc  ldr x0,[sp, #0x2b0]
  001f5cd0  bl 0x0086ac1c
  001f5cd4  ldrb w8,[sp, #0x288]
  001f5cd8  tbz w8,#0x0,0x002f56d8
  001f5cdc  ldr x0,[sp, #0x298]
  001f5ce0  bl 0x0086ac1c
  001f5ce4  ldrb w8,[sp, #0x270]
  001f5ce8  tbz w8,#0x0,0x002f56e0
  001f5cec  ldr x0,[sp, #0x280]
  001f5cf0  bl 0x0086ac1c
  001f5cf4  ldrb w8,[sp, #0x258]
  001f5cf8  tbz w8,#0x0,0x002f56e8
  001f5cfc  ldr x0,[sp, #0x268]
  001f5d00  bl 0x0086ac1c
  001f5d04  ldrb w8,[sp, #0x240]
  001f5d08  tbz w8,#0x0,0x002f56f0
  001f5d0c  ldr x0,[sp, #0x250]
  001f5d10  bl 0x0086ac1c
  001f5d14  ldrb w8,[sp, #0x228]
  001f5d18  tbz w8,#0x0,0x002f56f8
  001f5d1c  ldr x0,[sp, #0x238]
  001f5d20  bl 0x0086ac1c
  001f5d24  ldrb w8,[sp, #0x210]
  001f5d28  tbz w8,#0x0,0x002f5700
  001f5d2c  ldr x0,[sp, #0x220]
  001f5d30  bl 0x0086ac1c
  001f5d34  ldrb w8,[sp, #0x1f8]
  001f5d38  tbz w8,#0x0,0x002f5708
  001f5d3c  ldr x0,[sp, #0x208]
  001f5d40  bl 0x0086ac1c
  001f5d44  ldrb w8,[sp, #0x1e0]
  001f5d48  tbnz w8,#0x0,0x002f5710
  001f5d4c  b 0x002f5718
  001f5d50  ldr x8,[sp, #0x38]
  001f5d54  ldr x8,[x8, #0x28]
  001f5d58  ldur x9,[x29, #-0x18]
  001f5d5c  cmp x8,x9
  001f5d60  b.ne 0x002f688c
  001f5d64  add x0,sp,#0x110
  001f5d68  bl 0x002e4b14
  001f5d6c  add x0,sp,#0x128
  001f5d70  ldr x8,[sp, #0x38]
  001f5d74  ldr x8,[x8, #0x28]
  001f5d78  ldur x9,[x29, #-0x18]
  001f5d7c  cmp x8,x9
  001f5d80  b.ne 0x002f688c
  001f5d84  bl 0x002e4b14
  001f5d88  ldr x8,[x25, #0x28]
  001f5d8c  ldur x9,[x29, #-0x18]
  001f5d90  cmp x8,x9
  001f5d94  b.ne 0x002f688c
  001f5d98  add x0,sp,#0x128
  001f5d9c  bl 0x002e4a70
  001f5da0  ldr x8,[x25, #0x28]
  001f5da4  ldur x9,[x29, #-0x18]
  001f5da8  cmp x8,x9
  001f5dac  b.ne 0x002f688c
  001f5db0  add x0,sp,#0x128
  001f5db4  bl 0x002e4b14
  001f5db8  ldr x8,[sp, #0x38]
  001f5dbc  ldr x8,[x8, #0x28]
  001f5dc0  ldur x9,[x29, #-0x18]
  001f5dc4  cmp x8,x9
  001f5dc8  b.ne 0x002f688c
  001f5dcc  add x0,sp,#0xf8
  001f5dd0  bl 0x002e4b14
  001f5dd4  ldr x8,[x25, #0x28]
  001f5dd8  ldur x9,[x29, #-0x18]
  001f5ddc  cmp x8,x9
  001f5de0  b.ne 0x002f688c
  001f5de4  add x0,sp,#0x140
  001f5de8  bl 0x002e4b14
  001f688c  bl 0x008714c0
*/

/* ELF VA 0x001f6890 | FUN_002f6890 */

void FUN_002f6890(void)

{
  long lVar1;
  undefined1 uStack_39;
  undefined1 **local_38;
  undefined1 *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (DAT_009403e0 != -1) {
    local_30 = &uStack_39;
    local_38 = &local_30;
    FUN_00822e90(&DAT_009403e0,&local_38,FUN_002fc618);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001f6928 | FUN_002f6928 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_002f6928(void)

{
  int iVar1;
  
  if (((DAT_00940430 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00940430), iVar1 != 0)) {
    uRam00000000009409b8 = 0x1ad56b0e46554c7;
    _DAT_009409b0 = 0x2ac046b7b8724e8a;
    __cxa_atexit(FUN_002f6a14,&DAT_009409b0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00940430);
    return;
  }
  return;
}


/* ELF VA 0x001f69a4 | FUN_002f69a4 */

void FUN_002f69a4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xf) != '\0') {
    *(undefined1 *)((long)param_1 + 0xf) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0xc3;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0x23;
    *(byte *)((long)param_1 + 0xe) = *(byte *)((long)param_1 + 0xe) ^ 0xad;
    *param_1 = *param_1 ^ 0x5ad23c3cb0b3da5;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xcb0b3da5;
  }
  return;
}


/* ELF VA 0x001f6a14 | FUN_002f6a14 */

void FUN_002f6a14(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x001f6a24 | FUN_002f6a24 */

void FUN_002f6a24(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x5d850eca5625fdd;
  local_40 = 0x2ac046b7b8724e8a;
  if (((DAT_00940448 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00940448), iVar2 != 0)) {
    FUN_002f6b24(&DAT_00940a10,&local_40);
    __cxa_atexit(FUN_002f6bb4,&DAT_00940a10,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00940448);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001f6afc | FUN_002f6afc */

void FUN_002f6afc(ulong *param_1)

{
  if ((char)param_1[2] != '\0') {
    *(undefined1 *)(param_1 + 2) = 0;
    param_1[1] = param_1[1] ^ 0x5ad23c3cb0b3da5;
    *param_1 = *param_1 ^ 0x5ad23c3cb0b3da5;
  }
  return;
}


/* ELF VA 0x001f6b24 | FUN_002f6b24 */

void FUN_002f6b24(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x10] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  return;
}


/* ELF VA 0x001f6bb4 | FUN_002f6bb4 */

void FUN_002f6bb4(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  return;
}


/* ELF VA 0x001f6bc0 | FUN_002f6bc0 */

void FUN_002f6bc0(void)

{
  int iVar1;
  
  if (((DAT_00940460 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00940460), iVar1 != 0)) {
    DAT_00940930 = 0x1a5;
    DAT_00940928 = 0x70de0cada2694e8a;
    __cxa_atexit(FUN_002f6c7c,&DAT_00940928,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00940460);
    return;
  }
  return;
}


/* ELF VA 0x001f6c44 | FUN_002f6c44 */

void FUN_002f6c44(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xa5;
    *param_1 = *param_1 ^ 0x5ad23c3cb0b3da5;
  }
  return;
}


/* ELF VA 0x001f6c7c | FUN_002f6c7c */

void FUN_002f6c7c(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x001f6c8c | FUN_002f6c8c */

void FUN_002f6c8c(void)

{
  int iVar1;
  
  if (((DAT_00940478 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00940478), iVar1 != 0)) {
    DAT_00940948 = 0xf0c1dc23b03c7ef4;
    DAT_00940950 = 0x14978a8;
    __cxa_atexit(FUN_002f6d6c,&DAT_00940948,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00940478);
    return;
  }
  return;
}


/* ELF VA 0x001f6d14 | FUN_002f6d14 */

void FUN_002f6d14(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xb) != '\0') {
    *(undefined1 *)((long)param_1 + 0xb) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xdb;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xd;
    *(byte *)((long)param_1 + 10) = *(byte *)((long)param_1 + 10) ^ 0x49;
    *param_1 = *param_1 ^ 0xdfafb5419f490ddb;
  }
  return;
}


/* ELF VA 0x001f6d6c | FUN_002f6d6c */

void FUN_002f6d6c(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x001f6d7c | FUN_002f6d7c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_002f6d7c(void)

{
  int iVar1;
  
  if (((DAT_00940490 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00940490), iVar1 != 0)) {
    uRam00000000009409c8 = 0x1afc032b02764b9;
    _DAT_009409c0 = 0xf0ddda25f12c7bf4;
    __cxa_atexit(FUN_002f6e6c,&DAT_009409c0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00940490);
    return;
  }
  return;
}


/* ELF VA 0x001f6df8 | FUN_002f6df8 */

void FUN_002f6df8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xf) != '\0') {
    *(undefined1 *)((long)param_1 + 0xf) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x41;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0xb5;
    *(byte *)((long)param_1 + 0xe) = *(byte *)((long)param_1 + 0xe) ^ 0xaf;
    *param_1 = *param_1 ^ 0xdfafb5419f490ddb;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x9f490ddb;
  }
  return;
}


/* ELF VA 0x001f6e6c | FUN_002f6e6c */

void FUN_002f6e6c(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x001f6e7c | FUN_002f6e7c */

void FUN_002f6e7c(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xdfdac66ef1206ff4;
  local_40 = 0xabccc025f03b7df4;
  if (((DAT_009404a8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009404a8), iVar2 != 0)) {
    FUN_002f6f7c(&DAT_00940a21,&local_40);
    __cxa_atexit(FUN_002f700c,&DAT_00940a21,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009404a8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001f6f54 | FUN_002f6f54 */

void FUN_002f6f54(ulong *param_1)

{
  if ((char)param_1[2] != '\0') {
    *(undefined1 *)(param_1 + 2) = 0;
    param_1[1] = param_1[1] ^ 0xdfafb5419f490ddb;
    *param_1 = *param_1 ^ 0xdfafb5419f490ddb;
  }
  return;
}


/* ELF VA 0x001f6f7c | FUN_002f6f7c */

void FUN_002f6f7c(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x10] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  return;
}


/* ELF VA 0x001f700c | FUN_002f700c */

void FUN_002f700c(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  return;
}


/* ELF VA 0x001f7018 | FUN_002f7018 */

void FUN_002f7018(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined7 uStack_38;
  undefined4 uStack_31;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x8d3e0b6ca191c2;
  local_40 = 0xc8e321d30ac9a88;
  uStack_31 = 0xd59cd47c;
  if (((DAT_009404c0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009404c0), iVar2 != 0)) {
    FUN_002f70fc(&DAT_00940a8c,&local_40);
    __cxa_atexit(FUN_002f71a4,&DAT_00940a8c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009404c0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001f70fc | FUN_002f70fc */

void FUN_002f70fc(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x13] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  return;
}


/* ELF VA 0x001f71a4 | FUN_002f71a4 */

void FUN_002f71a4(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)((long)param_1 + 0xf) = 0;
  return;
}


/* ELF VA 0x001f71b4 | FUN_002f71b4 */

void FUN_002f71b4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x13) != '\0') {
    *(undefined1 *)((long)param_1 + 0x13) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0xa7;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0xe9;
    *(byte *)((long)param_1 + 0x12) = *(byte *)((long)param_1 + 0x12) ^ 0xd5;
    param_1[1] = param_1[1] ^ 0x53e3576943d5e9a7;
    *param_1 = *param_1 ^ 0x53e3576943d5e9a7;
  }
  return;
}


/* ELF VA 0x001f720c | FUN_002f720c */

void FUN_002f720c(void)

{
  int iVar1;
  
  if (((DAT_009404d8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009404d8), iVar1 != 0)) {
    DAT_00940974 = 1;
    DAT_00940968 = 0x3d8a35462eb18688;
    DAT_00940970 = 0x43a09a88;
    __cxa_atexit(FUN_002f72e0,&DAT_00940968,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009404d8);
    return;
  }
  return;
}


/* ELF VA 0x001f729c | FUN_002f729c */

void FUN_002f729c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xc) != '\0') {
    *(undefined1 *)((long)param_1 + 0xc) = 0;
    *param_1 = *param_1 ^ 0x53e3576943d5e9a7;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x43d5e9a7;
  }
  return;
}


/* ELF VA 0x001f72e0 | FUN_002f72e0 */

void FUN_002f72e0(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x001f72f0 | FUN_002f72f0 */

void FUN_002f72f0(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xcf78408b28170cb5;
  local_40 = 0x8c7c4499740016f8;
  local_30 = 0xa36452c2621f04a4;
  if (((DAT_009404f0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009404f0), iVar2 != 0)) {
    FUN_002f73d0(&DAT_00940c00,&local_40);
    __cxa_atexit(FUN_002f74a0,&DAT_00940c00,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009404f0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001f73d0 | FUN_002f73d0 */

void FUN_002f73d0(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x18] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  return;
}


/* ELF VA 0x001f74a0 | FUN_002f74a0 */

void FUN_002f74a0(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x001f74b0 | FUN_002f74b0 */

void FUN_002f74b0(ulong *param_1)

{
  if ((char)param_1[3] != '\0') {
    *(undefined1 *)(param_1 + 3) = 0;
    param_1[1] = param_1[1] ^ 0xa31121ed077965d7;
    *param_1 = *param_1 ^ 0xa31121ed077965d7;
    param_1[2] = param_1[2] ^ 0xa31121ed077965d7;
  }
  return;
}


/* ELF VA 0x001f74ec | FUN_002f74ec */

void FUN_002f74ec(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined7 uStack_38;
  undefined4 uStack_31;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x7f488f7f5601a4;
  local_40 = 0x8c7c4499740016f8;
  uStack_31 = 0x7910a48c;
  if (((DAT_00940508 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00940508), iVar2 != 0)) {
    FUN_002f75d0(&DAT_00940aa0,&local_40);
    __cxa_atexit(FUN_002f7678,&DAT_00940aa0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00940508);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001f75d0 | FUN_002f75d0 */

void FUN_002f75d0(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x13] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  return;
}


/* ELF VA 0x001f7678 | FUN_002f7678 */

void FUN_002f7678(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)((long)param_1 + 0xf) = 0;
  return;
}


/* ELF VA 0x001f7688 | FUN_002f7688 */

void FUN_002f7688(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x13) != '\0') {
    *(undefined1 *)((long)param_1 + 0x13) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0xd7;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0x65;
    *(byte *)((long)param_1 + 0x12) = *(byte *)((long)param_1 + 0x12) ^ 0x79;
    param_1[1] = param_1[1] ^ 0xa31121ed077965d7;
    *param_1 = *param_1 ^ 0xa31121ed077965d7;
  }
  return;
}


/* ELF VA 0x001f76e0 | FUN_002f76e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_002f76e0(void)

{
  int iVar1;
  
  if (((DAT_00940520 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00940520), iVar1 != 0)) {
    uRam00000000009409d8 = 0x1e322cef0934e44;
    _DAT_009409d0 = 0xfc8f78dcab9e4b08;
    __cxa_atexit(FUN_002f77cc,&DAT_009409d0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00940520);
    return;
  }
  return;
}


/* ELF VA 0x001f775c | FUN_002f775c */

void FUN_002f775c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xf) != '\0') {
    *(undefined1 *)((long)param_1 + 0xf) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0xbd;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0x57;
    *(byte *)((long)param_1 + 0xe) = *(byte *)((long)param_1 + 0xe) ^ 0xe3;
    *param_1 = *param_1 ^ 0x93e357bddfff2f27;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xdfff2f27;
  }
  return;
}


/* ELF VA 0x001f77cc | FUN_002f77cc */

void FUN_002f77cc(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x001f77dc | FUN_002f77dc */

void FUN_002f77dc(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined7 uStack_38;
  undefined4 uStack_31;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x8d3edff0934e44;
  local_40 = 0xfc8f78dcab9e4b08;
  uStack_31 = 0xff5a54bc;
  if (((DAT_00940538 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00940538), iVar2 != 0)) {
    FUN_002f78c0(&DAT_00940ab4,&local_40);
    __cxa_atexit(FUN_002f7968,&DAT_00940ab4,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00940538);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001f78c0 | FUN_002f78c0 */

void FUN_002f78c0(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x13] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  return;
}


/* ELF VA 0x001f7968 | FUN_002f7968 */

void FUN_002f7968(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)((long)param_1 + 0xf) = 0;
  return;
}


/* ELF VA 0x001f7978 | FUN_002f7978 */

void FUN_002f7978(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x13) != '\0') {
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0x27;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0x2f;
    *(byte *)((long)param_1 + 0x12) = ~*(byte *)((long)param_1 + 0x12);
    param_1[1] = param_1[1] ^ 0x93e357bddfff2f27;
    *param_1 = *param_1 ^ 0x93e357bddfff2f27;
    *(undefined1 *)((long)param_1 + 0x13) = 0;
  }
  return;
}


/* ELF VA 0x001f79cc | FUN_002f79cc */

void FUN_002f79cc(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xfd8a35c5f0934e44;
  local_40 = 0xfc8f78dcab9e4b08;
  local_30 = 0xdf8a5c08;
  if (((DAT_00940550 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00940550), iVar2 != 0)) {
    FUN_002f7ab0(&DAT_00940af0,&local_40);
    __cxa_atexit(FUN_002f7b60,&DAT_00940af0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00940550);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001f7ab0 | FUN_002f7ab0 */

void FUN_002f7ab0(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x14] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  return;
}


/* ELF VA 0x001f7b60 | FUN_002f7b60 */

void FUN_002f7b60(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x001f7b70 | FUN_002f7b70 */

void FUN_002f7b70(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x14) != '\0') {
    *(undefined1 *)((long)param_1 + 0x14) = 0;
    param_1[1] = param_1[1] ^ 0x93e357bddfff2f27;
    *param_1 = *param_1 ^ 0x93e357bddfff2f27;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0xdfff2f27;
  }
  return;
}


/* ELF VA 0x001f7bb4 | FUN_002f7bb4 */

void FUN_002f7bb4(void)

{
  int iVar1;
  
  if (((DAT_00940568 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00940568), iVar1 != 0)) {
    DAT_00940408 = 1;
    DAT_00940404 = 0x9d84e21e;
    __cxa_atexit(FUN_002f7c6c,&DAT_00940404,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00940568);
    return;
  }
  return;
}


/* ELF VA 0x001f7c3c | FUN_002f7c3c */

void FUN_002f7c3c(uint *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0x9df19131;
  }
  return;
}


/* ELF VA 0x001f7c6c | FUN_002f7c6c */

void FUN_002f7c6c(undefined4 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x001f7c78 | FUN_002f7c78 */

undefined8 FUN_002f7c78(void)

{
  int iVar1;
  
  if (((DAT_00940638 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00940638), iVar1 != 0)) {
    FUN_002f8428();
    DAT_00940630 = FUN_002f84c0(&DAT_00940988);
    FUN_00850a04(&DAT_00940638);
    return DAT_00940630;
  }
  return DAT_00940630;
}


/* ELF VA 0x001f7d14 | FUN_002f7d14 */

void FUN_002f7d14(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined5 uStack_38;
  undefined3 uStack_33;
  undefined5 uStack_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xdce2c4715b;
  local_40 = 0x28b210d0e0996718;
  uStack_33 = 0x39af4a;
  uStack_30 = 0xb3e08d795e;
  if (((DAT_00940588 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00940588), iVar2 != 0)) {
    FUN_002f7df4(&DAT_00940b1a,&local_40);
    __cxa_atexit(FUN_002f7eac,&DAT_00940b1a,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00940588);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001f7df4 | FUN_002f7df4 */

void FUN_002f7df4(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x15] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  return;
}


/* ELF VA 0x001f7eac | FUN_002f7eac */

void FUN_002f7eac(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xd) = 0;
  return;
}


/* ELF VA 0x001f7ebc | FUN_002f7ebc */

void FUN_002f7ebc(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x15) != '\0') {
    *(undefined1 *)((long)param_1 + 0x15) = 0;
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 0xb3;
    param_1[1] = param_1[1] ^ 0x4dc13fb38feb1737;
    *param_1 = *param_1 ^ 0x4dc13fb38feb1737;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0x8feb1737;
  }
  return;
}


/* ELF VA 0x001f7f10 | FUN_002f7f10 */

void FUN_002f7f10(void)

{
  int iVar1;
  
  if (((DAT_009405a0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009405a0), iVar1 != 0)) {
    DAT_00940400 = 0x1eb7245;
    __cxa_atexit(FUN_002f7f90,&DAT_00940400,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009405a0);
    return;
  }
  return;
}


/* ELF VA 0x001f7f90 | FUN_002f7f90 */

void FUN_002f7f90(undefined2 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x001f7fa0 | FUN_002f7fa0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_002f7fa0(void)

{
  int iVar1;
  
  if (((DAT_009405b8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009405b8), iVar1 != 0)) {
    uRam00000000009409e8 = 0x12d8eaeb0bb82e2;
    _DAT_009409e0 = 0xf77282a8bbba8bac;
    __cxa_atexit(FUN_002f808c,&DAT_009409e0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009405b8);
    return;
  }
  return;
}


/* ELF VA 0x001f801c | FUN_002f801c */

void FUN_002f801c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xf) != '\0') {
    *(undefined1 *)((long)param_1 + 0xf) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0xdd;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0xe5;
    *(byte *)((long)param_1 + 0xe) = *(byte *)((long)param_1 + 0xe) ^ 0x2d;
    *param_1 = *param_1 ^ 0x852de5ddd9dfef83;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xd9dfef83;
  }
  return;
}


/* ELF VA 0x001f808c | FUN_002f808c */

void FUN_002f808c(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x001f809c | FUN_002f809c */

void FUN_002f809c(void)

{
  int iVar1;
  
  if (((DAT_009405d0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009405d0), iVar1 != 0)) {
    DAT_00940958 = 0x7b441e5ac10027c4;
    DAT_00940960 = 0x1616c89;
    __cxa_atexit(FUN_002f817c,&DAT_00940958,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009405d0);
    return;
  }
  return;
}


/* ELF VA 0x001f8124 | FUN_002f8124 */

void FUN_002f8124(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xb) != '\0') {
    *(undefined1 *)((long)param_1 + 0xb) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xeb;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x43;
    *(byte *)((long)param_1 + 10) = *(byte *)((long)param_1 + 10) ^ 0x61;
    *param_1 = *param_1 ^ 0x1f25313bb56143eb;
  }
  return;
}


/* ELF VA 0x001f817c | FUN_002f817c */

void FUN_002f817c(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x001f818c | FUN_002f818c */

void FUN_002f818c(void)

{
  int iVar1;
  
  if (((DAT_009405f0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009405f0), iVar1 != 0)) {
    DAT_009405e8 = 0x1ade28a7a1cae02;
    __cxa_atexit(FUN_002f8268,&DAT_009405e8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009405f0);
    return;
  }
  return;
}


/* ELF VA 0x001f820c | FUN_002f820c */

void FUN_002f820c(uint *param_1)

{
  if (*(char *)((long)param_1 + 7) != '\0') {
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0x89;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xf9;
    *(undefined1 *)((long)param_1 + 7) = 0;
    *(byte *)((long)param_1 + 6) = *(byte *)((long)param_1 + 6) ^ 0xad;
    *param_1 = *param_1 ^ 0x137bcf6f;
  }
  return;
}


/* ELF VA 0x001f8268 | FUN_002f8268 */

void FUN_002f8268(undefined4 *param_1)

{
  *(undefined4 *)((long)param_1 + 3) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x001f8278 | FUN_002f8278 */

void FUN_002f8278(void)

{
  int iVar1;
  
  if (((DAT_00940608 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00940608), iVar1 != 0)) {
    DAT_00940410 = 1;
    DAT_0094040c = 0x1ff06874;
    __cxa_atexit(FUN_002f8330,&DAT_0094040c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00940608);
    return;
  }
  return;
}


/* ELF VA 0x001f8300 | FUN_002f8300 */

void FUN_002f8300(uint *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0x1fa53b3f;
  }
  return;
}


/* ELF VA 0x001f8330 | FUN_002f8330 */

void FUN_002f8330(undefined4 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x001f833c | FUN_002f833c */

void FUN_002f833c(void)

{
  int iVar1;
  
  if (((DAT_00940628 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00940628), iVar1 != 0)) {
    DAT_00940620 = 0x13da7d6c1b2c53a;
    __cxa_atexit(FUN_002f8418,&DAT_00940620,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00940628);
    return;
  }
  return;
}


/* ELF VA 0x001f83bc | FUN_002f83bc */

void FUN_002f83bc(uint *param_1)

{
  if (*(char *)((long)param_1 + 7) != '\0') {
    *(undefined1 *)((long)param_1 + 7) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xb5;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0xcf;
    *(byte *)((long)param_1 + 6) = *(byte *)((long)param_1 + 6) ^ 0x3d;
    *param_1 = *param_1 ^ 0xb5d3957b;
  }
  return;
}


/* ELF VA 0x001f8418 | FUN_002f8418 */

void FUN_002f8418(undefined4 *param_1)

{
  *(undefined4 *)((long)param_1 + 3) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x001f8428 | FUN_002f8428 */

void FUN_002f8428(void)

{
  int iVar1;
  
  if (((DAT_00940640 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00940640), iVar1 != 0)) {
    DAT_00940996 = 1;
    DAT_00940988 = 0xbf049a8225efdc24;
    DAT_00940990 = 0x34eed17e;
    DAT_00940994 = 0xf782;
    __cxa_atexit(FUN_002f8520,&DAT_00940988,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00940640);
    return;
  }
  return;
}


/* ELF VA 0x001f84c0 | FUN_002f84c0 */

void FUN_002f84c0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xe) != '\0') {
    *(undefined1 *)((long)param_1 + 0xe) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0xad;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0xf7;
    *param_1 = *param_1 ^ 0xdb6bf7ad478bbd0b;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x478bbd0b;
  }
  return;
}


/* ELF VA 0x001f8520 | FUN_002f8520 */

void FUN_002f8520(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 6) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x001f8530 | FUN_002f8530 */

undefined * FUN_002f8530(void)

{
  int iVar1;
  
  if (((DAT_00940658 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00940658), iVar1 != 0)) {
    FUN_002f90d8();
    FUN_002f9280(&DAT_00940b30);
    DAT_00940650 = &DAT_00940b30;
    FUN_00850a04(&DAT_00940658);
    return DAT_00940650;
  }
  return DAT_00940650;
}


/* ELF VA 0x001f85cc | FUN_002f85cc */

undefined * FUN_002f85cc(void)

{
  int iVar1;
  
  if (((DAT_00940670 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00940670), iVar1 != 0)) {
    FUN_002f92d4();
    FUN_002f94a0(&DAT_00940c32);
    LAB_00940668 = &DAT_00940c32;
    FUN_00850a04(&DAT_00940670);
    return LAB_00940668;
  }
  return LAB_00940668;
}


/* ELF VA 0x001f8668 | FUN_002f8668 */

undefined * FUN_002f8668(void)

{
  int iVar1;
  
  if (((DAT_00940688 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00940688), iVar1 != 0)) {
    FUN_002f94ec();
    FUN_002f96b8(&DAT_00940c4c);
    DAT_00940680 = &DAT_00940c4c;
    FUN_00850a04(&DAT_00940688);
    return DAT_00940680;
  }
  return DAT_00940680;
}


/* ELF VA 0x001f8704 | FUN_002f8704 */

undefined * FUN_002f8704(void)

{
  int iVar1;
  
  if (((DAT_009406a0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009406a0), iVar1 != 0)) {
    FUN_002f9704();
    FUN_002f98a0(&DAT_00940ac8);
    DAT_00940698 = &DAT_00940ac8;
    FUN_00850a04(&DAT_009406a0);
    return DAT_00940698;
  }
  return DAT_00940698;
}


/* ELF VA 0x001f87a0 | FUN_002f87a0 */

undefined * FUN_002f87a0(void)

{
  int iVar1;
  
  if (((DAT_009406b8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009406b8), iVar1 != 0)) {
    FUN_002f98f4();
    FUN_002f9a90(&DAT_00940adc);
    DAT_009406b0 = &DAT_00940adc;
    FUN_00850a04(&DAT_009406b8);
    return DAT_009406b0;
  }
  return DAT_009406b0;
}


/* ELF VA 0x001f883c | FUN_002f883c */

undefined8 FUN_002f883c(void)

{
  int iVar1;
  
  if (((DAT_009406d0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009406d0), iVar1 != 0)) {
    FUN_002f9ae0();
    DAT_009406c8 = FUN_002f9bc0(&DAT_00940a43);
    FUN_00850a04(&DAT_009406d0);
    return DAT_009406c8;
  }
  return DAT_009406c8;
}


/* ELF VA 0x001f88d8 | FUN_002f88d8 */

undefined8 FUN_002f88d8(void)

{
  int iVar1;
  
  if (((DAT_009406e8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009406e8), iVar1 != 0)) {
    FUN_002f9c9c();
    DAT_009406e0 = FUN_002f9d18(&DAT_009409f0);
    FUN_00850a04(&DAT_009406e8);
    return DAT_009406e0;
  }
  return DAT_009406e0;
}


/* ELF VA 0x001f8974 | FUN_002f8974 */

undefined * FUN_002f8974(void)

{
  int iVar1;
  
  if (((DAT_00940700 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00940700), iVar1 != 0)) {
    FUN_002f9d98();
    FUN_002f9f40(&DAT_00940b46);
    DAT_009406f8 = &DAT_00940b46;
    FUN_00850a04(&DAT_00940700);
    return DAT_009406f8;
  }
  return DAT_009406f8;
}


/* ELF VA 0x001f8a10 | FUN_002f8a10 */

undefined * FUN_002f8a10(void)

{
  int iVar1;
  
  if (((DAT_00940718 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00940718), iVar1 != 0)) {
    FUN_002f9f94();
    FUN_002fa170(&DAT_00940c9b);
    DAT_00940710 = &DAT_00940c9b;
    FUN_00850a04(&DAT_00940718);
    return DAT_00940710;
  }
  return DAT_00940710;
}


/* ELF VA 0x001f8aac | FUN_002f8aac */

undefined * FUN_002f8aac(void)

{
  int iVar1;
  
  if (((DAT_00940730 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00940730), iVar1 != 0)) {
    FUN_002fa1dc();
    FUN_002fa39c(&DAT_00940c19);
    DAT_00940728 = &DAT_00940c19;
    FUN_00850a04(&DAT_00940730);
    return DAT_00940728;
  }
  return DAT_00940728;
}


/* ELF VA 0x001f8b48 | FUN_002f8b48 */

undefined * FUN_002f8b48(void)

{
  int iVar1;
  
  if (((DAT_00940748 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00940748), iVar1 != 0)) {
    FUN_002fa3d8();
    FUN_002fa588(&DAT_00940b88);
    DAT_00940740 = &DAT_00940b88;
    FUN_00850a04(&DAT_00940748);
    return DAT_00940740;
  }
  return DAT_00940740;
}


/* ELF VA 0x001f8be4 | FUN_002f8be4 */

void FUN_002f8be4(long *param_1,byte *param_2,ulong param_3)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 *local_88;
  undefined8 *local_80;
  long *local_78;
  undefined1 local_70;
  long *local_68;
  undefined8 **ppuStack_60;
  undefined8 **local_58;
  undefined1 local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  param_1[2] = 0;
  *param_1 = 0;
  param_1[1] = 0;
  local_70 = 0;
  local_78 = param_1;
  if (param_3 != 0) {
    if (0xaaaaaaaaaaaaaaa < param_3) {
      if (*(long *)(lVar1 + 0x28) == local_48) {
        uVar3 = FUN_002e6450(param_1);
        FUN_002e63b8(&local_78);
        if (*(long *)(lVar1 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
          FUN_0086d5ac(uVar3);
        }
      }
      goto LAB_002f8d40;
    }
    lVar4 = param_3 * 0x18;
    local_88 = (undefined8 *)FUN_0086ab34(lVar4);
    *param_1 = (long)local_88;
    param_1[1] = (long)local_88;
    param_1[2] = (long)(local_88 + param_3 * 3);
    ppuStack_60 = &local_88;
    local_58 = &local_80;
    local_50 = 0;
    local_80 = local_88;
    local_68 = param_1 + 2;
    do {
      while ((*param_2 & 1) != 0) {
        FUN_002f188c(local_80,*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 8));
        puVar2 = local_80 + 3;
        lVar4 = lVar4 + -0x18;
        param_2 = param_2 + 0x18;
        local_80 = puVar2;
        if (lVar4 == 0) goto LAB_002f8cc0;
      }
      uVar5 = *(undefined8 *)(param_2 + 8);
      uVar3 = *(undefined8 *)param_2;
      local_80[2] = *(undefined8 *)(param_2 + 0x10);
      puVar2 = local_80 + 3;
      local_80[1] = uVar5;
      *local_80 = uVar3;
      lVar4 = lVar4 + -0x18;
      param_2 = param_2 + 0x18;
      local_80 = puVar2;
    } while (lVar4 != 0);
LAB_002f8cc0:
    param_1[1] = (long)puVar2;
    local_80 = puVar2;
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
LAB_002f8d40:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001f8d44 | FUN_002f8d44 */

uint FUN_002f8d44(long *param_1)

{
  byte *pbVar1;
  long lVar2;
  long *plVar3;
  long *plVar4;
  uint uVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  long *plVar9;
  long *plVar10;
  long *plVar11;
  byte *pbVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  long *plVar17;
  byte *pbVar18;
  long *plVar19;
  long lVar20;
  long lVar21;
  ulong local_98;
  undefined8 uStack_90;
  void *local_88;
  long *local_80;
  long *local_78;
  long *local_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  pbVar18 = (byte *)*param_1;
  pbVar1 = (byte *)param_1[1];
  local_80 = (long *)0x0;
  local_78 = (long *)0x0;
  local_70 = (long *)0x0;
  plVar9 = local_78;
  if ((long)pbVar1 - (long)pbVar18 != 0) {
    lVar8 = (long)pbVar1 - (long)pbVar18 >> 3;
    if ((ulong)(lVar8 * -0x5555555555555555) >> 0x3d != 0) {
      if (*(long *)(lVar2 + 0x28) == local_68) {
        uVar7 = FUN_002fa5e8(&local_80);
        if ((local_98 & 1) != 0) {
          free(local_88);
        }
        if (local_80 == (long *)0x0) {
          if (*(long *)(lVar2 + 0x28) == local_68) {
LAB_002f906c:
                    /* WARNING: Subroutine does not return */
            FUN_0086d5ac(uVar7);
          }
        }
        else {
          local_78 = local_80;
          free(local_80);
          if (*(long *)(lVar2 + 0x28) == local_68) goto LAB_002f906c;
        }
      }
      goto LAB_002f90d4;
    }
    local_78 = (long *)FUN_0086ab34(lVar8 * 0x5555555555555558);
    local_70 = local_78 + lVar8 * 0xaaaaaaaaaaaaaab;
    plVar9 = local_78;
  }
  for (; local_80 = plVar9, pbVar18 != pbVar1; pbVar18 = pbVar18 + 0x18) {
    while( true ) {
      plVar9 = local_78;
      plVar4 = local_80;
      pbVar12 = *(byte **)(pbVar18 + 0x10);
      if ((*pbVar18 & 1) == 0) {
        pbVar12 = pbVar18 + 1;
      }
      if (local_78 < local_70) break;
      lVar20 = (long)local_78 - (long)local_80;
      lVar8 = lVar20 >> 3;
      uVar14 = lVar8 + 1;
      if (uVar14 >> 0x3d != 0) {
        if (*(long *)(lVar2 + 0x28) == local_68) {
          FUN_002fa5e8(&local_80);
LAB_002f9010:
          if (*(long *)(lVar2 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
            FUN_002e1818();
          }
        }
        goto LAB_002f90d4;
      }
      uVar13 = (long)local_70 - (long)local_80 >> 2;
      if (uVar13 <= uVar14) {
        uVar13 = uVar14;
      }
      if (0x7ffffffffffffff7 < (ulong)((long)local_70 - (long)local_80)) {
        uVar13 = 0x1fffffffffffffff;
      }
      if (uVar13 == 0) {
        lVar6 = 0;
        plVar10 = (long *)(lVar8 * 8);
        lVar8 = (long)local_78 - (long)local_80;
        plVar19 = plVar10 + 1;
        *plVar10 = (long)pbVar12;
        if (lVar8 == 0) goto LAB_002f8e58;
LAB_002f8ea0:
        if (lVar8 - 8U < 0x148) {
LAB_002f8eb4:
          do {
            plVar9 = plVar9 + -1;
            plVar11 = plVar10 + -1;
            *plVar11 = *plVar9;
            plVar10 = plVar11;
          } while (plVar9 != plVar4);
        }
        else {
          plVar11 = plVar9 + -1;
          uVar15 = (lVar6 + lVar20) - 8;
          uVar14 = (long)plVar11 - (long)plVar4 & 0xfffffffffffffff8;
          if (((uVar15 < uVar15 - uVar14) || (plVar11 < (long *)((long)plVar11 - uVar14))) ||
             ((ulong)((long)plVar9 + (-lVar20 - lVar6)) < 0x20)) goto LAB_002f8eb4;
          plVar17 = plVar9 + -2;
          uVar14 = (lVar8 - 8U >> 3) + 1;
          uVar16 = uVar14 & 0x3ffffffffffffffc;
          plVar9 = plVar9 + -uVar16;
          plVar11 = plVar10 + -uVar16;
          plVar10 = plVar10 + -2;
          uVar15 = uVar16;
          do {
            plVar3 = plVar17 + -1;
            lVar21 = plVar17[-2];
            lVar20 = plVar17[1];
            lVar8 = *plVar17;
            uVar15 = uVar15 - 4;
            plVar17 = plVar17 + -4;
            plVar10[-1] = *plVar3;
            plVar10[-2] = lVar21;
            plVar10[1] = lVar20;
            *plVar10 = lVar8;
            plVar10 = plVar10 + -4;
          } while (uVar15 != 0);
          plVar10 = plVar11;
          if (uVar14 != uVar16) goto LAB_002f8eb4;
        }
        local_70 = (long *)(lVar6 + uVar13 * 8);
        plVar9 = local_80;
      }
      else {
        if (uVar13 >> 0x3d != 0) goto LAB_002f9010;
        lVar6 = FUN_0086ab34(uVar13 << 3);
        plVar10 = (long *)(lVar6 + lVar8 * 8);
        lVar8 = (long)plVar9 - (long)plVar4;
        plVar19 = plVar10 + 1;
        *plVar10 = (long)pbVar12;
        if (lVar8 != 0) goto LAB_002f8ea0;
LAB_002f8e58:
        local_70 = (long *)(lVar6 + uVar13 * 8);
        plVar11 = plVar10;
      }
      local_80 = plVar11;
      if (plVar9 != (long *)0x0) {
        free(plVar9);
      }
      pbVar18 = pbVar18 + 0x18;
      local_78 = plVar19;
      if (pbVar18 == pbVar1) goto LAB_002f8f80;
    }
    *local_78 = (long)pbVar12;
    local_78 = local_78 + 1;
    plVar9 = local_80;
  }
LAB_002f8f80:
  local_98 = 0;
  uStack_90 = 0;
  local_88 = (void *)0x0;
  uVar5 = FUN_00301ff0(local_80,(long)local_78 - (long)local_80 >> 3,&local_98);
  if ((local_98 & 1) != 0) {
    free(local_88);
  }
  if (local_80 != (long *)0x0) {
    local_78 = local_80;
    free(local_80);
  }
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return uVar5 & 1;
  }
LAB_002f90d4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001f90d8 | FUN_002f90d8 */

void FUN_002f90d8(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined5 uStack_38;
  undefined3 uStack_33;
  undefined5 uStack_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xac98d19de2;
  local_40 = 0xb7493aadc1d29aee;
  uStack_33 = 0xbc547b;
  uStack_30 = 0xd984cc9cea;
  if (((DAT_00940660 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00940660), iVar2 != 0)) {
    FUN_002f91b8(&DAT_00940b30,&local_40);
    __cxa_atexit(FUN_002f9270,&DAT_00940b30,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00940660);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001f91b8 | FUN_002f91b8 */

void FUN_002f91b8(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x15] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  return;
}


/* ELF VA 0x001f9270 | FUN_002f9270 */

void FUN_002f9270(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xd) = 0;
  return;
}


/* ELF VA 0x001f9280 | FUN_002f9280 */

void FUN_002f9280(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x15) != '\0') {
    *(undefined1 *)((long)param_1 + 0x15) = 0;
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 0xd9;
    param_1[1] = param_1[1] ^ 0xdd3955d9efbff58d;
    *param_1 = *param_1 ^ 0xdd3955d9efbff58d;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0xefbff58d;
  }
  return;
}


/* ELF VA 0x001f92d4 | FUN_002f92d4 */

void FUN_002f92d4(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_50;
  undefined1 uStack_48;
  undefined7 uStack_47;
  undefined1 uStack_40;
  undefined8 uStack_3f;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0xd1;
  local_50 = 0xaccd41fe7475f0da;
  uStack_3f = 0xb3b2d65cf07236b1;
  uStack_47 = 0xbddc5ee46633b1;
  uStack_40 = 0xd4;
  if (((DAT_00940678 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00940678), iVar2 != 0)) {
    FUN_002f93b4(&DAT_00940c32,&local_50);
    __cxa_atexit(FUN_002f948c,&DAT_00940c32,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00940678);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001f93b4 | FUN_002f93b4 */

void FUN_002f93b4(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x19] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  return;
}


/* ELF VA 0x001f948c | FUN_002f948c */

void FUN_002f948c(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x001f94a0 | FUN_002f94a0 */

void FUN_002f94a0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x19) != '\0') {
    *(undefined1 *)((long)param_1 + 0x19) = 0;
    *(byte *)(param_1 + 3) = (byte)param_1[3] ^ 0xb3;
    param_1[1] = param_1[1] ^ 0xd9a53597135b9fb3;
    *param_1 = *param_1 ^ 0xd9a53597135b9fb3;
    param_1[2] = param_1[2] ^ 0xd9a53597135b9fb3;
  }
  return;
}


/* ELF VA 0x001f94ec | FUN_002f94ec */

void FUN_002f94ec(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_50;
  undefined1 uStack_48;
  undefined7 uStack_47;
  undefined1 uStack_40;
  undefined8 uStack_3f;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0x87;
  local_50 = 0x1499032ca087948c;
  uStack_3f = 0xe50a821e22a6c4d5;
  uStack_47 = 0x57c14527b1dfd5;
  uStack_40 = 0xd5;
  if (((DAT_00940690 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00940690), iVar2 != 0)) {
    FUN_002f95cc(&DAT_00940c4c,&local_50);
    __cxa_atexit(FUN_002f96a4,&DAT_00940c4c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00940690);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001f95cc | FUN_002f95cc */

void FUN_002f95cc(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x19] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  return;
}


/* ELF VA 0x001f96a4 | FUN_002f96a4 */

void FUN_002f96a4(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x001f96b8 | FUN_002f96b8 */

void FUN_002f96b8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x19) != '\0') {
    *(undefined1 *)((long)param_1 + 0x19) = 0;
    *(byte *)(param_1 + 3) = (byte)param_1[3] ^ 0xe5;
    param_1[1] = param_1[1] ^ 0x61f17745c7a9fbe5;
    *param_1 = *param_1 ^ 0x61f17745c7a9fbe5;
    param_1[2] = param_1[2] ^ 0x61f17745c7a9fbe5;
  }
  return;
}


/* ELF VA 0x001f9704 | FUN_002f9704 */

void FUN_002f9704(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined7 uStack_38;
  undefined4 uStack_31;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x7897774c4c23a8;
  local_40 = 0x96e90605e0968b0;
  uStack_31 = 0x2778ae0d;
  if (((DAT_009406a8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009406a8), iVar2 != 0)) {
    FUN_002f97e8(&DAT_00940ac8,&local_40);
    __cxa_atexit(FUN_002f9890,&DAT_00940ac8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009406a8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001f97e8 | FUN_002f97e8 */

void FUN_002f97e8(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x13] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  return;
}


/* ELF VA 0x001f9890 | FUN_002f9890 */

void FUN_002f9890(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)((long)param_1 + 0xf) = 0;
  return;
}


/* ELF VA 0x001f98a0 | FUN_002f98a0 */

void FUN_002f98a0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x13) != '\0') {
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0xdd;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0xd;
    *(byte *)((long)param_1 + 0x12) = *(byte *)((long)param_1 + 0x12) ^ 0x27;
    param_1[1] = param_1[1] ^ 0x611df90529270ddd;
    *param_1 = *param_1 ^ 0x611df90529270ddd;
    *(undefined1 *)((long)param_1 + 0x13) = 0;
  }
  return;
}


/* ELF VA 0x001f98f4 | FUN_002f98f4 */

void FUN_002f98f4(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined7 uStack_38;
  undefined4 uStack_31;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x33c8b842071b99;
  local_40 = 0x323bd4b907441082;
  uStack_31 = 0x290b9924;
  if (((DAT_009406c0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009406c0), iVar2 != 0)) {
    FUN_002f99d8(&DAT_00940adc,&local_40);
    __cxa_atexit(FUN_002f9a80,&DAT_00940adc,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009406c0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001f99d8 | FUN_002f99d8 */

void FUN_002f99d8(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x13] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  return;
}


/* ELF VA 0x001f9a80 | FUN_002f9a80 */

void FUN_002f9a80(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)((long)param_1 + 0xf) = 0;
  return;
}


/* ELF VA 0x001f9a90 | FUN_002f9a90 */

void FUN_002f9a90(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x13) != '\0') {
    *(undefined1 *)((long)param_1 + 0x13) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0xe1;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0x7f;
    *(byte *)((long)param_1 + 0x12) = *(byte *)((long)param_1 + 0x12) ^ 0x29;
    param_1[1] = param_1[1] ^ 0x415dbdcb29297fe1;
    *param_1 = *param_1 ^ 0x415dbdcb29297fe1;
  }
  return;
}


/* ELF VA 0x001f9ae0 | FUN_002f9ae0 */

void FUN_002f9ae0(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined1 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xbcd16d058ec1f082;
  local_40 = 0xb4c86c1ad582ea92;
  local_30 = 0xf1;
  if (((DAT_009406d8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009406d8), iVar2 != 0)) {
    FUN_002f9bf4(&DAT_00940a43,&local_40);
    __cxa_atexit(FUN_002f9c8c,&DAT_00940a43,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009406d8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001f9bc0 | FUN_002f9bc0 */

void FUN_002f9bc0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x11) != '\0') {
    *(undefined1 *)((long)param_1 + 0x11) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0xf1;
    param_1[1] = param_1[1] ^ 0xdda31969fbef85f1;
    *param_1 = *param_1 ^ 0xdda31969fbef85f1;
  }
  return;
}


/* ELF VA 0x001f9bf4 | FUN_002f9bf4 */

void FUN_002f9bf4(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x11] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  return;
}


/* ELF VA 0x001f9c8c | FUN_002f9c8c */

void FUN_002f9c8c(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x001f9c9c | FUN_002f9c9c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_002f9c9c(void)

{
  int iVar1;
  
  if (((DAT_009406f0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009406f0), iVar1 != 0)) {
    uRam00000000009409f8 = 0x1d12f8041521b4a;
    _DAT_009409f0 = 0x71a9268e571d0e46;
    __cxa_atexit(FUN_002f9d88,&DAT_009409f0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009406f0);
    return;
  }
  return;
}


/* ELF VA 0x001f9d18 | FUN_002f9d18 */

void FUN_002f9d18(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xf) != '\0') {
    *(undefined1 *)((long)param_1 + 0xf) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0xe3;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0x47;
    *(byte *)((long)param_1 + 0xe) = *(byte *)((long)param_1 + 0xe) ^ 0xd1;
    *param_1 = *param_1 ^ 0x5fd147e335336b2b;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x35336b2b;
  }
  return;
}


/* ELF VA 0x001f9d88 | FUN_002f9d88 */

void FUN_002f9d88(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x001f9d98 | FUN_002f9d98 */

void FUN_002f9d98(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined5 uStack_38;
  undefined3 uStack_33;
  undefined5 uStack_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x631045803b;
  local_40 = 0x73aae22516199c38;
  uStack_33 = 0x6db6f0;
  uStack_30 = 0x4d00449b38;
  if (((DAT_00940708 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00940708), iVar2 != 0)) {
    FUN_002f9e78(&DAT_00940b46,&local_40);
    __cxa_atexit(FUN_002f9f30,&DAT_00940b46,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00940708);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001f9e78 | FUN_002f9e78 */

void FUN_002f9e78(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x15] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  return;
}


/* ELF VA 0x001f9f30 | FUN_002f9f30 */

void FUN_002f9f30(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xd) = 0;
  return;
}


/* ELF VA 0x001f9f40 | FUN_002f9f40 */

void FUN_002f9f40(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x15) != '\0') {
    *(undefined1 *)((long)param_1 + 0x15) = 0;
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 0x4d;
    param_1[1] = param_1[1] ^ 0x1dc3834d7537e95d;
    *param_1 = *param_1 ^ 0x1dc3834d7537e95d;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0x7537e95d;
  }
  return;
}


/* ELF VA 0x001f9f94 | FUN_002f9f94 */

void FUN_002f9f94(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_50;
  undefined3 uStack_48;
  undefined5 uStack_45;
  undefined3 uStack_40;
  undefined8 uStack_3d;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0x60aa5;
  local_50 = 0x3a089ae4b3000cae;
  uStack_3d = 0x6d11a83a0887eaed;
  uStack_45 = 0x280981faf9;
  uStack_40 = 0x1810e3;
  if (((DAT_00940720 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00940720), iVar2 != 0)) {
    FUN_002fa074(&DAT_00940c9b,&local_50);
    __cxa_atexit(FUN_002fa15c,&DAT_00940c9b,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00940720);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001fa074 | FUN_002fa074 */

void FUN_002fa074(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x1b] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  return;
}


/* ELF VA 0x001fa15c | FUN_002fa15c */

void FUN_002fa15c(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)((long)param_1 + 0x17) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x001fa170 | FUN_002fa170 */

void FUN_002fa170(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1b) != '\0') {
    *(byte *)(param_1 + 3) = (byte)param_1[3] ^ 0xcd;
    *(byte *)((long)param_1 + 0x19) = *(byte *)((long)param_1 + 0x19) ^ 99;
    param_1[1] = param_1[1] ^ 0x497df58f9d6d63cd;
    *param_1 = *param_1 ^ 0x497df58f9d6d63cd;
    param_1[2] = param_1[2] ^ 0x497df58f9d6d63cd;
    *(byte *)((long)param_1 + 0x1a) = *(byte *)((long)param_1 + 0x1a) ^ 0x6d;
    *(undefined1 *)((long)param_1 + 0x1b) = 0;
  }
  return;
}


/* ELF VA 0x001fa1dc | FUN_002fa1dc */

void FUN_002fa1dc(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xbb6dd4e5380eb1ae;
  local_40 = 0xb770daa5630cb8b8;
  local_30 = 0xdf76c6e52908b8a9;
  if (((DAT_00940738 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00940738), iVar2 != 0)) {
    FUN_002fa2bc(&DAT_00940c19,&local_40);
    __cxa_atexit(FUN_002fa38c,&DAT_00940c19,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00940738);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001fa2bc | FUN_002fa2bc */

void FUN_002fa2bc(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x18] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  return;
}


/* ELF VA 0x001fa38c | FUN_002fa38c */

void FUN_002fa38c(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x001fa39c | FUN_002fa39c */

void FUN_002fa39c(ulong *param_1)

{
  if ((char)param_1[3] != '\0') {
    *(undefined1 *)(param_1 + 3) = 0;
    param_1[1] = param_1[1] ^ 0xdf03b5cb4d61d7db;
    *param_1 = *param_1 ^ 0xdf03b5cb4d61d7db;
    param_1[2] = param_1[2] ^ 0xdf03b5cb4d61d7db;
  }
  return;
}


/* ELF VA 0x001fa3d8 | FUN_002fa3d8 */

void FUN_002fa3d8(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined6 uStack_38;
  undefined2 uStack_32;
  undefined6 uStack_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x646dc54c5693;
  local_40 = 0x9cbd66289f4e5682;
  uStack_32 = 0x95ba;
  uStack_30 = 0xf31d4504c86;
  if (((DAT_00940750 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00940750), iVar2 != 0)) {
    FUN_002fa4b8(&DAT_00940b88,&local_40);
    __cxa_atexit(FUN_002fa578,&DAT_00940b88,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00940750);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001fa4b8 | FUN_002fa4b8 */

void FUN_002fa4b8(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x16] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  return;
}


/* ELF VA 0x001fa578 | FUN_002fa578 */

void FUN_002fa578(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xe) = 0;
  return;
}


/* ELF VA 0x001fa588 | FUN_002fa588 */

void FUN_002fa588(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x16) != '\0') {
    *(undefined1 *)((long)param_1 + 0x16) = 0;
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 0x43;
    *(byte *)((long)param_1 + 0x15) = *(byte *)((long)param_1 + 0x15) ^ 0xf;
    param_1[1] = param_1[1] ^ 0xfbd30f43b12339e1;
    *param_1 = *param_1 ^ 0xfbd30f43b12339e1;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0xb12339e1;
  }
  return;
}


/* ELF VA 0x001fa5e8 | FUN_002fa5e8 */

void FUN_002fa5e8(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_002e178c("vector");
}


/* ELF VA 0x001fa600 | FUN_002fa600 */

undefined * FUN_002fa600(void)

{
  int iVar1;
  
  if (((DAT_00940768 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00940768), iVar1 != 0)) {
    FUN_002faae0();
    FUN_002facac(&DAT_00940c66);
    DAT_00940760 = &DAT_00940c66;
    FUN_00850a04(&DAT_00940768);
    return DAT_00940760;
  }
  return DAT_00940760;
}


/* ELF VA 0x001fa69c | FUN_002fa69c */

undefined8 FUN_002fa69c(void)

{
  int iVar1;
  
  if (((DAT_00940780 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00940780), iVar1 != 0)) {
    FUN_002facf4();
    DAT_00940778 = FUN_002fadd4(&DAT_00940a55);
    FUN_00850a04(&DAT_00940780);
    return DAT_00940778;
  }
  return DAT_00940778;
}


/* ELF VA 0x001fa738 | FUN_002fa738 */

undefined8 FUN_002fa738(void)

{
  int iVar1;
  
  if (((DAT_00940798 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00940798), iVar1 != 0)) {
    FUN_002faeb4();
    DAT_00940790 = FUN_002faf44(&DAT_00940978);
    FUN_00850a04(&DAT_00940798);
    return DAT_00940790;
  }
  return DAT_00940790;
}


/* ELF VA 0x001fa7d4 | FUN_002fa7d4 */

undefined * FUN_002fa7d4(void)

{
  int iVar1;
  
  if (((DAT_009407b0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009407b0), iVar1 != 0)) {
    FUN_002fafa8();
    FUN_002fb150(&DAT_00940b5c);
    DAT_009407a8 = &DAT_00940b5c;
    FUN_00850a04(&DAT_009407b0);
    return DAT_009407a8;
  }
  return DAT_009407a8;
}


/* ELF VA 0x001fa870 | FUN_002fa870 */

undefined * FUN_002fa870(void)

{
  int iVar1;
  
  if (((DAT_009407c8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009407c8), iVar1 != 0)) {
    FUN_002fb1a0();
    FUN_002fb344(&DAT_00940b05);
    DAT_009407c0 = &DAT_00940b05;
    FUN_00850a04(&DAT_009407c8);
    return DAT_009407c0;
  }
  return DAT_009407c0;
}


/* ELF VA 0x001fa90c | FUN_002fa90c */

undefined * FUN_002fa90c(void)

{
  int iVar1;
  
  if (((DAT_009407e0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009407e0), iVar1 != 0)) {
    FUN_002fb388();
    FUN_002fb594(&DAT_00940cf2);
    DAT_009407d8 = &DAT_00940cf2;
    FUN_00850a04(&DAT_009407e0);
    return DAT_009407d8;
  }
  return DAT_009407d8;
}


/* ELF VA 0x001fa9a8 | FUN_002fa9a8 */

undefined * FUN_002fa9a8(void)

{
  int iVar1;
  
  if (((DAT_009407f8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009407f8), iVar1 != 0)) {
    FUN_002fb5d0();
    FUN_002fb7bc(&DAT_00940cd4);
    DAT_009407f0 = &DAT_00940cd4;
    FUN_00850a04(&DAT_009407f8);
    return DAT_009407f0;
  }
  return DAT_009407f0;
}


/* ELF VA 0x001faa44 | FUN_002faa44 */

undefined8 FUN_002faa44(void)

{
  int iVar1;
  
  if (((DAT_00940810 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00940810), iVar1 != 0)) {
    FUN_002fb820();
    DAT_00940808 = FUN_002fb8b8(&DAT_00940998);
    FUN_00850a04(&DAT_00940810);
    return DAT_00940808;
  }
  return DAT_00940808;
}


/* ELF VA 0x001faae0 | FUN_002faae0 */

void FUN_002faae0(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_50;
  undefined1 uStack_48;
  undefined7 uStack_47;
  undefined1 uStack_40;
  undefined8 uStack_3f;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0xa2;
  local_50 = 0x2e7962b724af12a4;
  uStack_3f = 0xc71c395cbc698406;
  uStack_47 = 0x3a7962b92ef52c;
  uStack_40 = 0xa8;
  if (((DAT_00940770 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00940770), iVar2 != 0)) {
    FUN_002fabc0(&DAT_00940c66,&local_50);
    __cxa_atexit(FUN_002fac98,&DAT_00940c66,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00940770);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001fabc0 | FUN_002fabc0 */

void FUN_002fabc0(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x19] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  return;
}


/* ELF VA 0x001fac98 | FUN_002fac98 */

void FUN_002fac98(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x001facac | FUN_002facac */

void FUN_002facac(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x19) != '\0') {
    *(undefined1 *)((long)param_1 + 0x19) = 0;
    *(byte *)(param_1 + 3) = (byte)param_1[3] ^ 199;
    param_1[1] = param_1[1] ^ 0x43573ddf47db73c7;
    *param_1 = *param_1 ^ 0x43573ddf47db73c7;
    param_1[2] = param_1[2] ^ 0x43573ddf47db73c7;
  }
  return;
}


/* ELF VA 0x001facf4 | FUN_002facf4 */

void FUN_002facf4(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined1 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x139466667cb28646;
  local_40 = 0x55956c5a37b28842;
  local_30 = 0x21;
  if (((DAT_00940788 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00940788), iVar2 != 0)) {
    FUN_002fae0c(&DAT_00940a55,&local_40);
    __cxa_atexit(FUN_002faea4,&DAT_00940a55,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00940788);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001fadd4 | FUN_002fadd4 */

void FUN_002fadd4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x11) != '\0') {
    *(undefined1 *)((long)param_1 + 0x11) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0x21;
    param_1[1] = param_1[1] ^ 0x7bfd053919dfe721;
    *param_1 = *param_1 ^ 0x7bfd053919dfe721;
  }
  return;
}


/* ELF VA 0x001fae0c | FUN_002fae0c */

void FUN_002fae0c(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x11] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  return;
}


/* ELF VA 0x001faea4 | FUN_002faea4 */

void FUN_002faea4(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x001faeb4 | FUN_002faeb4 */

void FUN_002faeb4(void)

{
  int iVar1;
  
  if (((DAT_009407a0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009407a0), iVar1 != 0)) {
    DAT_00940978 = 0x11406c112db6c670;
    DAT_00940980 = 0x66b6c874;
    DAT_00940984 = 0x169;
    __cxa_atexit(FUN_002faf98,&DAT_00940978,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009407a0);
    return;
  }
  return;
}


/* ELF VA 0x001faf44 | FUN_002faf44 */

void FUN_002faf44(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xd) != '\0') {
    *(undefined1 *)((long)param_1 + 0xd) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x69;
    *param_1 = *param_1 ^ 0x752f016903dba913;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x3dba913;
  }
  return;
}


/* ELF VA 0x001faf98 | FUN_002faf98 */

void FUN_002faf98(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 5) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x001fafa8 | FUN_002fafa8 */

void FUN_002fafa8(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined5 uStack_38;
  undefined3 uStack_33;
  undefined5 uStack_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xe6ef00270c;
  local_40 = 0x5ab5c5f2ef14390c;
  uStack_33 = 0x50acc6;
  uStack_30 = 0x81aa102a0b;
  if (((DAT_009407b8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009407b8), iVar2 != 0)) {
    FUN_002fb088(&DAT_00940b5c,&local_40);
    __cxa_atexit(FUN_002fb140,&DAT_00940b5c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009407b8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001fb088 | FUN_002fb088 */

void FUN_002fb088(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x15] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  return;
}


/* ELF VA 0x001fb140 | FUN_002fb140 */

void FUN_002fb140(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xd) = 0;
  return;
}


/* ELF VA 0x001fb150 | FUN_002fb150 */

void FUN_002fb150(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x15) != '\0') {
    *(undefined1 *)((long)param_1 + 0x15) = 0;
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 0x81;
    param_1[1] = param_1[1] ^ 0x35c1a781c1734b63;
    *param_1 = *param_1 ^ 0x35c1a781c1734b63;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0xc1734b63;
  }
  return;
}


/* ELF VA 0x001fb1a0 | FUN_002fb1a0 */

void FUN_002fb1a0(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x7a25b2722fb9ae20;
  local_40 = 0x743ba0732fbab93c;
  local_30 = 0x1afae34;
  if (((DAT_009407d0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009407d0), iVar2 != 0)) {
    FUN_002fb284(&DAT_00940b05,&local_40);
    __cxa_atexit(FUN_002fb334,&DAT_00940b05,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009407d0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001fb284 | FUN_002fb284 */

void FUN_002fb284(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x14] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  return;
}


/* ELF VA 0x001fb334 | FUN_002fb334 */

void FUN_002fb334(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x001fb344 | FUN_002fb344 */

void FUN_002fb344(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x14) != '\0') {
    *(undefined1 *)((long)param_1 + 0x14) = 0;
    param_1[1] = param_1[1] ^ 0x1b4bd31f01ddcb53;
    *param_1 = *param_1 ^ 0x1b4bd31f01ddcb53;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0x1ddcb53;
  }
  return;
}


/* ELF VA 0x001fb388 | FUN_002fb388 */

void FUN_002fb388(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined1 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0xdb957a3e1bcfb1b0;
  local_50 = 0xdb87713e1b85bab5;
  uStack_38 = 0x87947f3d08dfacbf;
  uStack_40 = 0x9cdf77341ac4afa9;
  local_30 = 0xd1;
  if (((DAT_009407e8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009407e8), iVar2 != 0)) {
    FUN_002fb468(&DAT_00940cf2,&local_50);
    __cxa_atexit(FUN_002fb580,&DAT_00940cf2,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009407e8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001fb468 | FUN_002fb468 */

void FUN_002fb468(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x21] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  return;
}


/* ELF VA 0x001fb580 | FUN_002fb580 */

void FUN_002fb580(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x001fb594 | FUN_002fb594 */

void FUN_002fb594(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x21) != '\0') {
    *(undefined1 *)((long)param_1 + 0x21) = 0;
    *(byte *)(param_1 + 4) = (byte)param_1[4] ^ 0xd1;
    param_1[1] = param_1[1] ^ 0xf5f1135169abdfd1;
    *param_1 = *param_1 ^ 0xf5f1135169abdfd1;
    param_1[3] = param_1[3] ^ 0xf5f1135169abdfd1;
    param_1[2] = param_1[2] ^ 0xf5f1135169abdfd1;
  }
  return;
}


/* ELF VA 0x001fb5d0 | FUN_002fb5d0 */

void FUN_002fb5d0(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_50;
  undefined5 uStack_48;
  undefined3 uStack_43;
  undefined5 uStack_40;
  undefined8 uStack_3b;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0xa2e90f063a;
  local_50 = 0x420ed8aae91c1536;
  uStack_3b = 0xc7b51e00385b00d0;
  uStack_43 = 0x4519d9;
  uStack_40 = 0xe9a31e1436;
  if (((DAT_00940800 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00940800), iVar2 != 0)) {
    FUN_002fb6b0(&DAT_00940cd4,&local_50);
    __cxa_atexit(FUN_002fb7a8,&DAT_00940cd4,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00940800);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001fb6b0 | FUN_002fb6b0 */

void FUN_002fb6b0(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x1d] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  return;
}


/* ELF VA 0x001fb7a8 | FUN_002fb7a8 */

void FUN_002fb7a8(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x15) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x001fb7bc | FUN_002fb7bc */

void FUN_002fb7bc(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1d) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1d) = 0;
    param_1[1] = param_1[1] ^ 0x3561bdc7c77b6759;
    *param_1 = *param_1 ^ 0x3561bdc7c77b6759;
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 199;
    param_1[2] = param_1[2] ^ 0x3561bdc7c77b6759;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0xc77b6759;
  }
  return;
}


/* ELF VA 0x001fb820 | FUN_002fb820 */

void FUN_002fb820(void)

{
  int iVar1;
  
  if (((DAT_00940818 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00940818), iVar1 != 0)) {
    DAT_009409a6 = 1;
    DAT_00940998 = 0x73668a9a28fd54dc;
    DAT_009409a0 = 0x27b61fc4;
    DAT_009409a4 = 0xe38f;
    __cxa_atexit(FUN_002fb914,&DAT_00940998,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00940818);
    return;
  }
  return;
}


/* ELF VA 0x001fb8b8 | FUN_002fb8b8 */

void FUN_002fb8b8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xe) != '\0') {
    *(undefined1 *)((long)param_1 + 0xe) = 0;
    *(byte *)((long)param_1 + 0xc) = ~*(byte *)((long)param_1 + 0xc);
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0xe3;
    *param_1 = *param_1 ^ 0x1b15e3ff5fd331b1;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x5fd331b1;
  }
  return;
}


/* ELF VA 0x001fb914 | FUN_002fb914 */

void FUN_002fb914(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 6) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x001fb924 | FUN_002fb924 */

void FUN_002fb924(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_50;
  undefined2 uStack_48;
  undefined6 uStack_46;
  undefined2 uStack_40;
  undefined8 uStack_3e;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0x38d7;
  local_50 = 0xb54f2e16052b32d3;
  uStack_3e = 0x5dc4ef5a350a136a;
  uStack_46 = 0xff5e281f0e77;
  uStack_40 = 0x32c3;
  if (((DAT_00940830 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00940830), iVar2 != 0)) {
    FUN_002fba04(&DAT_00940c80,&local_50);
    __cxa_atexit(FUN_002fbae4,&DAT_00940c80,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00940830);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001fba04 | FUN_002fba04 */

void FUN_002fba04(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x1a] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  return;
}


/* ELF VA 0x001fbae4 | FUN_002fbae4 */

void FUN_002fbae4(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x001fbaf8 | FUN_002fbaf8 */

void FUN_002fbaf8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1a) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1a) = 0;
    *(byte *)(param_1 + 3) = (byte)param_1[3] ^ 0xa1;
    *(byte *)((long)param_1 + 0x19) = *(byte *)((long)param_1 + 0x19) ^ 0x5d;
    param_1[1] = param_1[1] ^ 0x9b3b417967055da1;
    *param_1 = *param_1 ^ 0x9b3b417967055da1;
    param_1[2] = param_1[2] ^ 0x9b3b417967055da1;
  }
  return;
}


/* ELF VA 0x001fbb54 | FUN_002fbb54 */

void FUN_002fbb54(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined8 uStack_3c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0x1c8ae5c9;
  local_50 = 0x9b9790001bc9e8cd;
  uStack_3c = 0x7982f3dec190a00a;
  uStack_44 = 0xd1cd9e1b;
  uStack_40 = 0x1a8ef1da;
  if (((DAT_00940848 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00940848), iVar2 != 0)) {
    FUN_002fbc34(&DAT_00940cb7,&local_50);
    __cxa_atexit(FUN_002fbd24,&DAT_00940cb7,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00940848);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001fbc34 | FUN_002fbc34 */

void FUN_002fbc34(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x1c] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  return;
}


/* ELF VA 0x001fbd24 | FUN_002fbd24 */

void FUN_002fbd24(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x001fbd38 | FUN_002fbd38 */

void FUN_002fbd38(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1c) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1c) = 0;
    param_1[1] = param_1[1] ^ 0xb5e3ff6f79e787bf;
    *param_1 = *param_1 ^ 0xb5e3ff6f79e787bf;
    param_1[2] = param_1[2] ^ 0xb5e3ff6f79e787bf;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0x79e787bf;
  }
  return;
}


/* ELF VA 0x001fbd90 | FUN_002fbd90 */

void FUN_002fbd90(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined5 uStack_38;
  undefined3 uStack_33;
  undefined5 uStack_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xd3fcdefb4d;
  local_40 = 0x1de704d4ed91f859;
  uStack_33 = 0x5cff45;
  uStack_30 = 0xbbebdafc48;
  if (((DAT_00940860 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00940860), iVar2 != 0)) {
    FUN_002d8170(&DAT_00940b72,&local_40);
    __cxa_atexit(FUN_002d8228,&DAT_00940b72,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00940860);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001fbe70 | FUN_002fbe70 */

void FUN_002fbe70(void)

{
  int iVar1;
  
  if (((DAT_00940880 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00940880), iVar1 != 0)) {
    DAT_00940878 = 0x1b314de69a239a2;
    __cxa_atexit(FUN_002fbf50,&DAT_00940878,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00940880);
    return;
  }
  return;
}


/* ELF VA 0x001fbef0 | FUN_002fbef0 */

void FUN_002fbef0(uint *param_1)

{
  if (*(char *)((long)param_1 + 7) != '\0') {
    *(undefined1 *)((long)param_1 + 7) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xb9;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0x71;
    *(byte *)((long)param_1 + 6) = *(byte *)((long)param_1 + 6) ^ 0xb3;
    *param_1 = *param_1 ^ 0x7c34bcd;
  }
  return;
}


/* ELF VA 0x001fbf50 | FUN_002fbf50 */

void FUN_002fbf50(undefined4 *param_1)

{
  *(undefined4 *)((long)param_1 + 3) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x001fbf60 | FUN_002fbf60 */

void FUN_002fbf60(void)

{
  int iVar1;
  
  if (((DAT_00940898 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00940898), iVar1 != 0)) {
    DAT_00940940 = 0x1cd;
    DAT_00940938 = 0x7fd61ada68af25b8;
    __cxa_atexit(FUN_002fc01c,&DAT_00940938,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00940898);
    return;
  }
  return;
}


/* ELF VA 0x001fbfe4 | FUN_002fbfe4 */

void FUN_002fbfe4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xcd;
    *param_1 = *param_1 ^ 0x1bb371b907c34bcd;
  }
  return;
}


/* ELF VA 0x001fc01c | FUN_002fc01c */

void FUN_002fc01c(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x001fc02c | FUN_002fc02c */

void FUN_002fc02c(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined2 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x9e816a6df6b66d3d;
  local_40 = 0x8e86247aeaeb7b7e;
  local_30 = 0xb22;
  if (((DAT_009408b0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009408b0), iVar2 != 0)) {
    FUN_002fc10c(&DAT_00940a79,&local_40);
    __cxa_atexit(FUN_002fc1ac,&DAT_00940a79,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009408b0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001fc10c | FUN_002fc10c */

void FUN_002fc10c(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x12] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  return;
}


/* ELF VA 0x001fc1ac | FUN_002fc1ac */

void FUN_002fc1ac(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x001fc1bc | FUN_002fc1bc */

void FUN_002fc1bc(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x12) != '\0') {
    *(undefined1 *)((long)param_1 + 0x12) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0x51;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0xb;
    param_1[1] = param_1[1] ^ 0xebf50b1985990b51;
    *param_1 = *param_1 ^ 0xebf50b1985990b51;
  }
  return;
}


/* ELF VA 0x001fc204 | FUN_002fc204 */

void FUN_002fc204(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xf9ce1012711cedf9;
  local_40 = 0x9cd64c106a41fbba;
  if (((DAT_009408c8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009408c8), iVar2 != 0)) {
    FUN_002fc304(&DAT_00940a32,&local_40);
    __cxa_atexit(FUN_002fc394,&DAT_00940a32,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009408c8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001fc2dc | FUN_002fc2dc */

void FUN_002fc2dc(ulong *param_1)

{
  if ((char)param_1[2] != '\0') {
    *(undefined1 *)(param_1 + 2) = 0;
    param_1[1] = param_1[1] ^ 0xf9a5637305338b95;
    *param_1 = *param_1 ^ 0xf9a5637305338b95;
  }
  return;
}


/* ELF VA 0x001fc304 | FUN_002fc304 */

void FUN_002fc304(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x10] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  return;
}


/* ELF VA 0x001fc394 | FUN_002fc394 */

void FUN_002fc394(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  return;
}


/* ELF VA 0x001fc3a0 | FUN_002fc3a0 */

void FUN_002fc3a0(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined1 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x10ccf2c2a75cfbdf;
  local_40 = 0x5ad4aec0bc01ed9c;
  local_30 = 0xb3;
  if (((DAT_009408e0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009408e0), iVar2 != 0)) {
    FUN_002fc4b8(&DAT_00940a67,&local_40);
    __cxa_atexit(FUN_002fc550,&DAT_00940a67,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009408e0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001fc480 | FUN_002fc480 */

void FUN_002fc480(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x11) != '\0') {
    *(undefined1 *)((long)param_1 + 0x11) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0xb3;
    param_1[1] = param_1[1] ^ 0x3fa781a3d3739db3;
    *param_1 = *param_1 ^ 0x3fa781a3d3739db3;
  }
  return;
}


/* ELF VA 0x001fc4b8 | FUN_002fc4b8 */

void FUN_002fc4b8(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x11] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  return;
}


/* ELF VA 0x001fc550 | FUN_002fc550 */

void FUN_002fc550(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x001fc560 | FUN_002fc560 */

void FUN_002fc560(void)

{
  int iVar1;
  
  if (((DAT_009408f8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009408f8), iVar1 != 0)) {
    DAT_00940920 = 1;
    DAT_00940918 = 0x3fd4f4d7b207ee9c;
    __cxa_atexit(FUN_002fc60c,&DAT_00940918,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009408f8);
    return;
  }
  return;
}


/* ELF VA 0x001fc5e4 | FUN_002fc5e4 */

void FUN_002fc5e4(ulong *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0x3fa781a3d3739db3;
  }
  return;
}


/* ELF VA 0x001fc60c | FUN_002fc60c */

void FUN_002fc60c(undefined8 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x001fc618 | FUN_002fc618 */

void FUN_002fc618(void)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  pthread_t pStack_40;
  undefined8 *local_38;
  undefined8 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uVar3 = FUN_0086ab34(8);
  FUN_008292c4();
  local_30 = uVar3;
  local_38 = (undefined8 *)FUN_0086ab34(8);
  local_30 = 0;
  *local_38 = uVar3;
  iVar2 = pthread_create(&pStack_40,(pthread_attr_t *)0x0,FUN_002fc724,local_38);
  if (iVar2 == 0) {
    FUN_00829068(&pStack_40);
    FUN_00828ffc(&pStack_40);
    if (*(long *)(lVar1 + 0x28) == local_28) {
      return;
    }
  }
  else if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* WARNING: Subroutine does not return */
    FUN_008284f4(iVar2,"thread constructor failed");
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001fc724 | FUN_002fc724 */

undefined8 FUN_002fc724(undefined8 *param_1)

{
  long lVar1;
  pthread_key_t __key;
  long lVar2;
  int __fd;
  int iVar3;
  int iVar4;
  pthread_key_t *ppVar5;
  ulong uVar6;
  int *piVar7;
  void *pvVar8;
  long lVar9;
  pollfd local_1080;
  undefined8 local_1078;
  undefined1 auStack_1070 [4];
  byte local_106c [8];
  uint local_1064 [1021];
  long local_70;
  
  lVar2 = tpidr_el0;
  local_70 = *(long *)(lVar2 + 0x28);
  ppVar5 = (pthread_key_t *)FUN_00829130();
  pvVar8 = (void *)*param_1;
  __key = *ppVar5;
  *param_1 = 0;
  pthread_setspecific(__key,pvVar8);
  __fd = inotify_init1(0x80800);
  if (-1 < __fd) {
    if (((DAT_00940908 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_00940908), iVar3 != 0)) {
      FUN_002fca5c();
      DAT_00940900 = (char *)FUN_002fcad8(&DAT_00940a00);
      FUN_00850a04(&DAT_00940908);
    }
    iVar3 = inotify_add_watch(__fd,DAT_00940900,0x23);
    if (iVar3 < 0) {
      close(__fd);
    }
    else {
      do {
        while( true ) {
          local_1080.events = 1;
          local_1080.revents = 0;
          local_1080.fd = __fd;
          iVar4 = poll(&local_1080,1,5000);
          if (iVar4 < 0) break;
          if ((iVar4 != 0) && ((local_1080._4_4_ & 0x10000) != 0)) {
            uVar6 = read(__fd,auStack_1070,0x1000);
            if ((long)uVar6 < 1) {
              if (-1 < (long)uVar6) goto LAB_002fc89c;
              piVar7 = (int *)__errno();
              if ((*piVar7 != 4) && (*piVar7 != 0xb)) goto LAB_002fc89c;
            }
            else {
              if (0xf < uVar6) {
                lVar9 = 0;
                do {
                  if ((local_106c[lVar9] & 0x23) != 0) {
                    FUN_0086d290(1,&DAT_009403fc);
                  }
                  lVar1 = lVar9 + (ulong)*(uint *)((long)local_1064 + lVar9);
                  lVar9 = lVar1 + 0x10;
                } while (lVar1 + 0x20 <= (long)uVar6);
              }
              local_1078 = 200000000;
              FUN_008290b0(&local_1078);
            }
          }
        }
        piVar7 = (int *)__errno();
      } while (*piVar7 == 4);
LAB_002fc89c:
      inotify_rm_watch(__fd,iVar3);
      close(__fd);
    }
  }
  if (param_1 != (undefined8 *)0x0) {
    pvVar8 = (void *)*param_1;
    *param_1 = 0;
    if (pvVar8 != (void *)0x0) {
      FUN_00829300(pvVar8);
      free(pvVar8);
    }
    free(param_1);
  }
  if (*(long *)(lVar2 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return 0;
}


/* ELF VA 0x001fc9b8 | FUN_002fc9b8 */

void FUN_002fc9b8(undefined8 *param_1)

{
  undefined8 *__ptr;
  void *__ptr_00;
  
  __ptr = (undefined8 *)*param_1;
  *param_1 = 0;
  if (__ptr != (undefined8 *)0x0) {
    __ptr_00 = (void *)*__ptr;
    *__ptr = 0;
    if (__ptr_00 != (void *)0x0) {
      FUN_00829300(__ptr_00);
      free(__ptr_00);
    }
    free(__ptr);
    return;
  }
  return;
}


/* ELF VA 0x001fca14 | FUN_002fca14 */

void FUN_002fca14(undefined8 *param_1)

{
  void *__ptr;
  
  __ptr = (void *)*param_1;
  *param_1 = 0;
  if (__ptr != (void *)0x0) {
    FUN_00829300(__ptr);
    free(__ptr);
    return;
  }
  return;
}


/* ELF VA 0x001fca5c | FUN_002fca5c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_002fca5c(void)

{
  int iVar1;
  
  if (((DAT_00940910 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00940910), iVar1 != 0)) {
    uRam0000000000940a08 = 0x1e3ae86a2cecbc7;
    _DAT_00940a00 = 0xe290ec80a093dd84;
    __cxa_atexit(FUN_002fcb40,&DAT_00940a00,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00940910);
    return;
  }
  return;
}


/* ELF VA 0x001fcad8 | FUN_002fcad8 */

void FUN_002fcad8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xf) != '\0') {
    *(undefined1 *)((long)param_1 + 0xf) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0xe3;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0xc3;
    *(byte *)((long)param_1 + 0xe) = *(byte *)((long)param_1 + 0xe) ^ 0xe3;
    *param_1 = *param_1 ^ 0x87e3c3e3cfe1adab;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xcfe1adab;
  }
  return;
}


/* ELF VA 0x001fcb40 | FUN_002fcb40 */

void FUN_002fcb40(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x001fcb50 | _INIT_3 */

void _INIT_3(void)

{
  __cxa_atexit(FUN_00828d70,&DAT_00940d14,&PTR_LOOP_008764b0);
  DAT_00940bb0 = 0;
  DAT_00940ba0 = 0;
  DAT_00940ba8 = 0;
  __cxa_atexit(FUN_0081b9a0,&DAT_00940ba0,&PTR_LOOP_008764b0);
  return;
}


/* ELF VA 0x001fcbac | FUN_002fcbac */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_002fcbac(ushort *param_1,undefined8 *param_2,void *param_3,size_t param_4)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  undefined1 uVar11;
  undefined1 uVar12;
  undefined1 uVar13;
  undefined1 uVar14;
  undefined1 uVar15;
  uint uVar16;
  long lVar17;
  undefined8 *puVar18;
  undefined1 auVar19 [16];
  ushort uVar20;
  ushort uVar21;
  ushort uVar22;
  ushort uVar23;
  ushort uVar24;
  ushort uVar25;
  ushort uVar26;
  ushort uVar27;
  bool bVar28;
  int iVar29;
  void *pvVar30;
  undefined8 *__s;
  size_t sVar31;
  undefined8 *puVar32;
  long lVar33;
  ulong *puVar34;
  ulong uVar35;
  undefined1 *puVar36;
  long lVar37;
  undefined1 *puVar38;
  undefined8 *puVar39;
  long lVar40;
  undefined8 *puVar41;
  long lVar42;
  long lVar43;
  ulong __n;
  ulong uVar44;
  ulong uVar45;
  byte bVar46;
  byte bVar47;
  byte bVar48;
  byte bVar49;
  byte bVar50;
  byte bVar51;
  byte bVar52;
  byte bVar53;
  byte bVar54;
  byte bVar55;
  byte bVar56;
  byte bVar57;
  byte bVar58;
  byte bVar59;
  byte bVar60;
  byte bVar61;
  undefined1 auVar62 [16];
  undefined8 uVar63;
  undefined8 uVar64;
  undefined8 uVar65;
  undefined8 uVar66;
  void *local_9b0;
  long lStack_9a8;
  long local_9a0;
  undefined8 *local_998;
  long lStack_990;
  long local_988;
  long local_980;
  long lStack_978;
  long lStack_970;
  long lStack_968;
  long local_960;
  long lStack_958;
  long lStack_950;
  long lStack_948;
  long local_940;
  long lStack_938;
  long lStack_930;
  long lStack_928;
  long local_920;
  long lStack_918;
  long lStack_910;
  long lStack_908;
  ulong local_900;
  ulong local_8f8;
  ulong uStack_8f0;
  ulong local_8e8;
  ulong uStack_8e0;
  ulong local_8d8;
  ulong uStack_8d0;
  ulong local_8c8;
  ulong uStack_8c0;
  ulong local_8b8;
  ulong uStack_8b0;
  ulong local_8a8;
  ulong uStack_8a0;
  ulong local_898;
  ulong uStack_890;
  ulong local_888;
  undefined8 local_880;
  undefined8 local_878;
  undefined8 uStack_870;
  undefined8 local_868;
  undefined8 uStack_860;
  undefined8 local_858;
  undefined8 uStack_850;
  undefined8 local_848;
  undefined8 uStack_840;
  undefined8 local_838;
  undefined8 uStack_830;
  undefined8 local_828;
  undefined8 uStack_820;
  undefined8 local_818;
  undefined8 uStack_810;
  undefined8 local_808;
  undefined1 auStack_800 [128];
  ulong local_780;
  ulong uStack_778;
  ulong uStack_770;
  ulong uStack_768;
  ulong local_760;
  ulong uStack_758;
  ulong uStack_750;
  ulong uStack_748;
  undefined8 local_740;
  undefined8 uStack_738;
  undefined8 uStack_730;
  undefined8 uStack_728;
  undefined8 local_720;
  undefined8 uStack_718;
  undefined8 uStack_710;
  undefined8 uStack_708;
  undefined8 local_700;
  undefined8 local_6f8;
  undefined8 uStack_6f0;
  undefined8 local_6e8;
  undefined8 uStack_6e0;
  undefined8 local_6d8;
  undefined8 uStack_6d0;
  undefined8 local_6c8;
  undefined8 uStack_6c0;
  undefined8 local_6b8;
  undefined8 uStack_6b0;
  undefined8 local_6a8;
  undefined8 uStack_6a0;
  undefined8 local_698;
  undefined8 uStack_690;
  undefined8 local_688;
  undefined8 local_680;
  undefined8 uStack_678;
  undefined8 uStack_670;
  undefined8 local_668;
  undefined8 uStack_660;
  undefined8 local_658;
  undefined8 uStack_650;
  undefined8 local_648;
  undefined8 uStack_640;
  undefined8 local_638;
  undefined8 uStack_630;
  undefined8 local_628;
  undefined8 uStack_620;
  undefined8 local_618;
  undefined8 uStack_610;
  undefined8 local_608;
  undefined8 uStack_600;
  undefined8 local_5f8;
  undefined8 uStack_5f0;
  undefined8 local_5e8;
  undefined8 uStack_5e0;
  undefined8 local_5d8;
  undefined8 uStack_5d0;
  undefined8 local_5c8;
  undefined8 uStack_5c0;
  undefined8 local_5b8;
  undefined8 uStack_5b0;
  undefined8 local_5a8;
  undefined8 uStack_5a0;
  undefined8 local_598;
  undefined8 uStack_590;
  undefined8 local_588;
  undefined1 auStack_580 [128];
  byte local_500;
  byte bStack_4ff;
  byte bStack_4fe;
  byte bStack_4fd;
  byte bStack_4fc;
  byte bStack_4fb;
  byte bStack_4fa;
  byte bStack_4f9;
  byte bStack_4f8;
  byte bStack_4f7;
  byte bStack_4f6;
  byte bStack_4f5;
  byte bStack_4f4;
  byte bStack_4f3;
  byte bStack_4f2;
  byte bStack_4f1;
  undefined8 local_4f0;
  byte local_4e8;
  byte local_4e7;
  byte local_4e6;
  byte local_4e5;
  byte local_4e4;
  byte local_4e3;
  byte local_4e2;
  byte local_4e1;
  char local_480 [128];
  ulong local_400;
  undefined8 uStack_3f8;
  undefined8 local_3f0;
  ulong uStack_3e8;
  undefined8 local_3e0;
  undefined8 uStack_3d8;
  undefined8 local_3d0;
  undefined8 uStack_3c8;
  byte abStack_389 [9];
  ulong local_380 [14];
  ulong local_310;
  byte bStack_309;
  undefined8 uStack_308;
  ulong local_300;
  ulong uStack_2f8;
  ulong local_2f0;
  ulong uStack_2e8;
  ulong local_2e0;
  ulong uStack_2d8;
  ulong local_2d0;
  ulong uStack_2c8;
  ulong local_2c0;
  ulong uStack_2b8;
  ulong local_2b0;
  ulong uStack_2a8;
  ulong local_2a0;
  ulong uStack_298;
  ulong local_290;
  ulong uStack_288;
  ulong local_280;
  ulong local_278;
  ulong uStack_270;
  ulong local_268;
  ulong uStack_260;
  ulong local_258;
  ulong uStack_250;
  ulong local_248;
  ulong uStack_240;
  ulong local_238;
  ulong uStack_230;
  ulong local_228;
  ulong uStack_220;
  ulong local_218;
  ulong uStack_210;
  ulong local_208;
  ulong local_200;
  ulong local_1f8;
  ulong local_1f0;
  ulong local_1e8;
  ulong local_1e0;
  ulong local_1d8;
  ulong local_1d0;
  ulong local_1c8;
  ulong local_1c0;
  ulong local_1b8;
  ulong local_1b0;
  ulong local_1a8;
  ulong local_1a0;
  ulong local_198;
  ulong local_190;
  ulong local_188;
  long local_178 [16];
  undefined1 auStack_f8 [128];
  long local_78;
  
  lVar17 = tpidr_el0;
  pvVar30 = (void *)0x0;
  local_78 = *(long *)(lVar17 + 0x28);
  if ((param_1 != (ushort *)0x0) && (param_2 != (undefined8 *)0x0)) {
    if ((param_3 == (void *)0x0) && (param_4 != 0)) {
      pvVar30 = (void *)0x0;
    }
    else {
      sVar31 = param_4 + 0x40;
      local_998 = (undefined8 *)0x0;
      lStack_990 = 0;
      local_988 = 0;
      if (sVar31 == 0) {
        uRam0000000000000008 = param_2[1];
        uRam0000000000000000 = *param_2;
        _DAT_00000010 = param_2[2];
        uRam0000000000000018 = param_2[3];
        uRam0000000000000028 = param_2[5];
        _DAT_00000020 = param_2[4];
        uRam0000000000000038 = param_2[7];
        _DAT_00000030 = param_2[6];
LAB_002fccc4:
        lVar40 = local_988;
        __s = local_998;
        lStack_990 = local_988;
        pvVar30 = memcpy(local_998 + 8,param_3,param_4);
        __n = lVar40 - (long)__s;
        if (__n != 0) goto LAB_002fcc64;
LAB_002fcce4:
        lStack_9a8 = 0;
        local_9b0 = (void *)0x0;
        pvVar30 = local_9b0;
      }
      else {
        if ((long)sVar31 < 0) {
          if (*(long *)(lVar17 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
            FUN_002e1774(&local_998);
          }
          goto LAB_002fdd24;
        }
        __s = (undefined8 *)FUN_0086ab34(sVar31);
        pvVar30 = memset(__s,0,sVar31);
        uVar64 = *param_2;
        uVar65 = param_2[2];
        uVar63 = param_2[3];
        lVar40 = (long)__s + sVar31;
        __s[1] = param_2[1];
        *__s = uVar64;
        __s[3] = uVar63;
        __s[2] = uVar65;
        uVar63 = param_2[4];
        uVar65 = param_2[7];
        uVar64 = param_2[6];
        __s[5] = param_2[5];
        __s[4] = uVar63;
        __s[7] = uVar65;
        __s[6] = uVar64;
        local_998 = __s;
        local_988 = lVar40;
        if (param_4 != 0) goto LAB_002fccc4;
        __n = lVar40 - (long)__s;
        lStack_990 = lVar40;
        if (__n == 0) goto LAB_002fcce4;
LAB_002fcc64:
        local_9a0 = 0;
        lStack_9a8 = 0;
        local_9b0 = (void *)0x0;
        if ((long)__n < 0) {
          if (*(long *)(lVar17 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
            FUN_002e1774(&local_9b0);
          }
          goto LAB_002fdd24;
        }
        pvVar30 = (void *)FUN_0086ab34(__n);
        memset(pvVar30,0,__n);
        lStack_9a8 = (long)pvVar30 + __n;
      }
      local_9b0 = pvVar30;
      local_9a0 = lStack_9a8;
      if (__n < 0x40) {
LAB_002fcfcc:
        pvVar30 = (void *)0x0;
      }
      else {
        sVar31 = __n - 0x40;
        local_900 = (ulong)*param_1;
        local_8f8 = (ulong)param_1[1];
        uStack_8f0 = (ulong)param_1[2];
        uStack_8e0 = (ulong)param_1[4];
        local_8e8 = (ulong)param_1[3];
        local_8d8 = (ulong)param_1[5];
        uVar20 = param_1[8];
        uVar21 = param_1[9];
        uVar9 = *(undefined1 *)((long)param_1 + 0x11);
        uStack_8d0 = (ulong)param_1[6];
        uVar10 = *(undefined1 *)((long)param_1 + 0x13);
        local_8c8 = (ulong)param_1[7];
        uStack_8c0 = (ulong)param_1[8];
        uVar11 = *(undefined1 *)((long)param_1 + 0x19);
        local_8b8 = (ulong)param_1[9];
        uVar12 = *(undefined1 *)((long)param_1 + 0x1b);
        uVar22 = param_1[0xc];
        uVar13 = *(undefined1 *)((long)param_1 + 0x1d);
        uVar23 = param_1[0xd];
        uVar24 = param_1[0xf];
        uStack_8a0 = (ulong)param_1[0xc];
        uVar25 = param_1[0xe];
        local_898 = (ulong)param_1[0xd];
        uVar26 = param_1[10];
        uVar14 = *(undefined1 *)((long)param_1 + 0x15);
        uVar27 = param_1[0xb];
        uVar15 = *(undefined1 *)((long)param_1 + 0x17);
        bVar46 = *(byte *)((long)param_1 + 0x1f);
        uStack_890 = (ulong)param_1[0xe];
        local_8a8 = (ulong)param_1[0xb];
        local_888 = (ulong)(byte)uVar24 | ((ulong)bVar46 & 0x7f) << 8;
        uStack_8b0 = (ulong)param_1[10];
        uStack_870 = 0;
        local_878 = 0;
        uStack_860 = 0;
        local_868 = 0;
        uStack_850 = 0;
        local_858 = 0;
        uStack_840 = 0;
        local_848 = 0;
        uStack_830 = 0;
        local_838 = 0;
        uStack_820 = 0;
        local_828 = 0;
        uStack_810 = 0;
        local_818 = 0;
        puVar32 = (undefined8 *)((ulong)&local_880 | 8);
        local_808 = 0;
        local_880 = 1;
        FUN_002fe3d0(local_178,&local_900,&local_900);
        FUN_002fe3d0(&local_400,local_178,&DAT_00177ec0);
        local_178[0] = local_178[0] + -1;
        local_400 = local_400 + 1;
        FUN_002fe3d0(local_480,&local_400,&local_400);
        FUN_002fe3d0(&local_500,local_480,local_480);
        FUN_002fe3d0(auStack_580,&local_500,local_480);
        FUN_002fe3d0(&local_780,auStack_580,local_178);
        FUN_002fe3d0(&local_780,&local_780,&local_400);
        iVar29 = 0xfb;
        local_380[9] = uStack_738;
        local_380[8] = local_740;
        local_380[0xb] = uStack_728;
        local_380[10] = uStack_730;
        local_380[0xd] = uStack_718;
        local_380[0xc] = local_720;
        uStack_308 = uStack_708;
        local_310 = uStack_710;
        local_380[3] = uStack_768;
        local_380[2] = uStack_770;
        local_380[1] = uStack_778;
        local_380[0]._0_1_ = (byte)local_780;
        local_380[0]._1_7_ = (undefined7)(local_780 >> 8);
        local_380[5] = uStack_758;
        local_380[4] = local_760;
        local_380[7] = uStack_748;
        local_380[6] = uStack_750;
        do {
          FUN_002fe3d0(local_380,local_380,local_380);
          if (iVar29 != 2) {
            FUN_002fe3d0(local_380,local_380,&local_780);
          }
          iVar29 = iVar29 + -1;
        } while (iVar29 != 0);
        uStack_738 = local_380[9];
        local_740 = local_380[8];
        uStack_728 = local_380[0xb];
        uStack_730 = local_380[10];
        local_780 = CONCAT71(local_380[0]._1_7_,(byte)local_380[0]);
        uStack_718 = local_380[0xd];
        local_720 = local_380[0xc];
        uStack_708 = uStack_308;
        uStack_710 = local_310;
        uStack_778 = local_380[1];
        uStack_768 = local_380[3];
        uStack_770 = local_380[2];
        uStack_758 = local_380[5];
        local_760 = local_380[4];
        uStack_748 = local_380[7];
        uStack_750 = local_380[6];
        FUN_002fe3d0(&local_780,&local_780,local_178);
        FUN_002fe3d0(&local_780,&local_780,&local_400);
        FUN_002fe3d0(&local_780,&local_780,&local_400);
        FUN_002fe3d0(&local_980,&local_780,&local_400);
        FUN_002fe3d0(auStack_f8,&local_980,&local_980);
        FUN_002fe3d0(auStack_f8,auStack_f8,&local_400);
        iVar29 = FUN_002fe664(auStack_f8,local_178);
        if (iVar29 != 0) {
          FUN_002fe3d0(&local_980,&local_980,&DAT_00177f40);
        }
        FUN_002fe3d0(auStack_f8,&local_980,&local_980);
        FUN_002fe3d0(auStack_f8,auStack_f8,&local_400);
        iVar29 = FUN_002fe664(auStack_f8,local_178);
        if (iVar29 != 0) goto LAB_002fcfcc;
        FUN_002fe874(local_380,&local_980);
        if (((byte)local_380[0] & 1) == bVar46 >> 7) {
          local_980 = -local_980;
          lStack_978 = -lStack_978;
          lStack_970 = -lStack_970;
          lStack_968 = -lStack_968;
          local_960 = -local_960;
          lStack_958 = -lStack_958;
          lStack_950 = -lStack_950;
          lStack_948 = -lStack_948;
          local_940 = -local_940;
          lStack_938 = -lStack_938;
          lStack_930 = -lStack_930;
          lStack_928 = -lStack_928;
          local_920 = -local_920;
          lStack_918 = -lStack_918;
          lStack_910 = -lStack_910;
          lStack_908 = -lStack_908;
        }
        FUN_002fe3d0(auStack_800,&local_980,&local_900);
        uVar45 = __n;
        if (__n < 2) {
          uVar45 = 1;
        }
        if ((ulong)((long)pvVar30 - (long)__s) < 0x20) {
          uVar35 = 0;
LAB_002fd0d0:
          lVar33 = uVar45 - uVar35;
          puVar38 = (undefined1 *)((long)__s + uVar35);
          puVar36 = (undefined1 *)((long)pvVar30 + uVar35);
          do {
            lVar33 = lVar33 + -1;
            *puVar36 = *puVar38;
            puVar38 = puVar38 + 1;
            puVar36 = puVar36 + 1;
          } while (lVar33 != 0);
        }
        else {
          uVar44 = uVar45 & 0xffffffffffffffe0;
          puVar39 = __s + 2;
          puVar41 = (undefined8 *)((long)pvVar30 + 0x10);
          uVar35 = uVar44;
          do {
            puVar18 = puVar39 + -1;
            uVar64 = puVar39[-2];
            uVar65 = *puVar39;
            uVar63 = puVar39[1];
            uVar35 = uVar35 - 0x20;
            puVar39 = puVar39 + 4;
            puVar41[-1] = *puVar18;
            puVar41[-2] = uVar64;
            puVar41[1] = uVar63;
            *puVar41 = uVar65;
            puVar41 = puVar41 + 4;
          } while (uVar35 != 0);
          if (uVar45 != uVar44) {
            uVar35 = uVar44;
            if ((uVar45 & 0x18) != 0) {
              uVar35 = uVar45 & 0xfffffffffffffff8;
              lVar33 = uVar35 - uVar44;
              puVar39 = (undefined8 *)((long)__s + uVar44);
              puVar41 = (undefined8 *)((long)pvVar30 + uVar44);
              do {
                lVar33 = lVar33 + -8;
                *puVar41 = *puVar39;
                puVar39 = puVar39 + 1;
                puVar41 = puVar41 + 1;
              } while (lVar33 != 0);
              if (uVar45 == uVar35) goto LAB_002fd154;
            }
            goto LAB_002fd0d0;
          }
        }
LAB_002fd154:
        uVar65 = *(undefined8 *)(param_1 + 4);
        uVar64 = *(undefined8 *)param_1;
        *(undefined1 *)((long)pvVar30 + 0x3d) = uVar13;
        *(undefined1 *)((long)pvVar30 + 0x31) = uVar9;
        *(undefined8 *)((long)pvVar30 + 0x28) = uVar65;
        *(undefined8 *)((long)pvVar30 + 0x20) = uVar64;
        *(char *)((long)pvVar30 + 0x30) = (char)uVar20;
        *(undefined1 *)((long)pvVar30 + 0x33) = uVar10;
        *(char *)((long)pvVar30 + 0x32) = (char)uVar21;
        *(byte *)((long)pvVar30 + 0x3e) = (byte)uVar24;
        *(undefined1 *)((long)pvVar30 + 0x35) = uVar14;
        *(char *)((long)pvVar30 + 0x34) = (char)uVar26;
        *(char *)((long)pvVar30 + 0x36) = (char)uVar27;
        *(byte *)((long)pvVar30 + 0x3f) = bVar46;
        *(undefined1 *)((long)pvVar30 + 0x37) = uVar15;
        *(char *)((long)pvVar30 + 0x38) = (char)uVar22;
        *(undefined1 *)((long)pvVar30 + 0x39) = uVar11;
        *(char *)((long)pvVar30 + 0x3a) = (char)uVar23;
        *(undefined1 *)((long)pvVar30 + 0x3b) = uVar12;
        *(char *)((long)pvVar30 + 0x3c) = (char)uVar25;
        uStack_778 = 0x3ba7ca8485ae67bb;
        local_780 = 0x8c9bcf367e6096a;
        uStack_768 = DAT_00177fd0._8_8_;
        uStack_770 = (ulong)DAT_00177fd0;
        uStack_758 = 0x1f6c3e2b8c68059b;
        local_760 = 0xd182e6ad7f520e51;
        uStack_748 = 0x79217e1319cde05b;
        uStack_750 = 0x6bbd41fbabd9831f;
        FUN_002fee10(&local_780,pvVar30,__n);
        uVar45 = __n & 0x7f;
        uStack_288 = 0;
        local_290 = 0;
        uStack_298 = 0;
        local_2a0 = 0;
        uStack_2a8 = 0;
        local_2b0 = 0;
        uStack_2b8 = 0;
        local_2c0 = 0;
        uStack_2c8 = 0;
        local_2d0 = 0;
        uStack_2d8 = 0;
        local_2e0 = 0;
        uStack_2e8 = 0;
        local_2f0 = 0;
        uStack_2f8 = 0;
        local_300 = 0;
        uStack_308 = 0;
        local_310 = 0;
        local_380[0xd] = 0;
        local_380[0xc] = 0;
        local_380[0xb] = 0;
        local_380[10] = 0;
        local_380[9] = 0;
        local_380[8] = 0;
        local_380[7] = 0;
        local_380[6] = 0;
        local_380[5] = 0;
        local_380[4] = 0;
        local_380[3] = 0;
        local_380[2] = 0;
        local_380[1] = 0;
        local_380[0]._0_1_ = 0;
        local_380[0]._1_7_ = 0;
        if (uVar45 != 0) {
          memcpy(local_380,(void *)((long)pvVar30 + (__n - uVar45)),uVar45);
        }
        lVar33 = 0x80;
        if (0x6f < uVar45) {
          lVar33 = 0x100;
        }
        *(undefined1 *)((long)local_380 + uVar45) = 0x80;
        abStack_389[lVar33] = (byte)(__n >> 0x3d);
        abStack_389[lVar33 + 8] = (byte)((int)__n << 3);
        abStack_389[lVar33 + 7] = (byte)(__n >> 5);
        abStack_389[lVar33 + 6] = (byte)(__n >> 0xd);
        abStack_389[lVar33 + 5] = (byte)(__n >> 0x15);
        abStack_389[lVar33 + 4] = (byte)(__n >> 0x1d);
        uVar16 = (uint)(__n >> 0x20);
        abStack_389[lVar33 + 3] = (byte)(uVar16 >> 5);
        abStack_389[lVar33 + 2] = (byte)(uVar16 >> 0xd);
        abStack_389[lVar33 + 1] = (byte)(uVar16 >> 0x15);
        FUN_002fee10(&local_780,local_380);
        uStack_3f8 = uStack_778;
        local_400 = local_780;
        uStack_3e8 = uStack_768;
        local_3f0 = uStack_770;
        local_380[0]._0_1_ = (byte)local_780;
        local_380[0]._1_7_ = 0;
        local_380[1] = local_780 >> 8 & 0xff;
        local_380[3] = local_780 >> 0x18 & 0xff;
        local_380[5] = local_780 >> 0x28 & 0xff;
        local_380[2] = local_780 >> 0x10 & 0xff;
        local_380[7] = local_780 >> 0x38;
        local_380[4] = local_780 >> 0x20 & 0xff;
        local_380[9] = uStack_778 >> 8 & 0xff;
        local_380[6] = local_780 >> 0x30 & 0xff;
        local_380[0xb] = uStack_778 >> 0x18 & 0xff;
        local_380[8] = uStack_778 & 0xff;
        local_380[0xd] = uStack_778 >> 0x28 & 0xff;
        local_380[10] = uStack_778 >> 0x10 & 0xff;
        uStack_308 = uStack_778 >> 0x38;
        local_380[0xc] = uStack_778 >> 0x20 & 0xff;
        uStack_2f8 = uStack_770 >> 8 & 0xff;
        local_310 = uStack_778 >> 0x30 & 0xff;
        uStack_2e8 = uStack_770 >> 0x18 & 0xff;
        local_300 = uStack_770 & 0xff;
        uStack_2d8 = uStack_770 >> 0x28 & 0xff;
        local_2f0 = uStack_770 >> 0x10 & 0xff;
        uStack_2c8 = uStack_770 >> 0x38;
        local_2e0 = uStack_770 >> 0x20 & 0xff;
        uStack_2b8 = uStack_768 >> 8 & 0xff;
        local_2d0 = uStack_770 >> 0x30 & 0xff;
        uStack_2a8 = uStack_768 >> 0x18 & 0xff;
        local_2c0 = uStack_768 & 0xff;
        uStack_298 = uStack_768 >> 0x28 & 0xff;
        local_2b0 = uStack_768 >> 0x10 & 0xff;
        uStack_288 = uStack_768 >> 0x38;
        local_2a0 = uStack_768 >> 0x20 & 0xff;
        local_278 = local_760 >> 8 & 0xff;
        local_290 = uStack_768 >> 0x30 & 0xff;
        local_268 = local_760 >> 0x18 & 0xff;
        local_280 = local_760 & 0xff;
        local_258 = local_760 >> 0x28 & 0xff;
        local_248 = local_760 >> 0x38;
        uStack_270 = local_760 >> 0x10 & 0xff;
        local_238 = uStack_758 >> 8 & 0xff;
        uStack_260 = local_760 >> 0x20 & 0xff;
        local_228 = uStack_758 >> 0x18 & 0xff;
        uStack_250 = local_760 >> 0x30 & 0xff;
        local_218 = uStack_758 >> 0x28 & 0xff;
        uStack_240 = uStack_758 & 0xff;
        local_208 = uStack_758 >> 0x38;
        uStack_230 = uStack_758 >> 0x10 & 0xff;
        local_1f8 = uStack_750 >> 8 & 0xff;
        uStack_220 = uStack_758 >> 0x20 & 0xff;
        local_1e8 = uStack_750 >> 0x18 & 0xff;
        uStack_210 = uStack_758 >> 0x30 & 0xff;
        local_200 = uStack_750 & 0xff;
        local_1d8 = uStack_750 >> 0x28 & 0xff;
        local_1f0 = uStack_750 >> 0x10 & 0xff;
        local_1e0 = uStack_750 >> 0x20 & 0xff;
        local_1c8 = uStack_750 >> 0x38;
        local_1d0 = uStack_750 >> 0x30 & 0xff;
        local_1c0 = uStack_748 & 0xff;
        local_1b8 = uStack_748 >> 8 & 0xff;
        local_1b0 = uStack_748 >> 0x10 & 0xff;
        local_1a8 = uStack_748 >> 0x18 & 0xff;
        local_1a0 = uStack_748 >> 0x20 & 0xff;
        local_198 = uStack_748 >> 0x28 & 0xff;
        puVar34 = &uStack_288;
        local_190 = uStack_748 >> 0x30 & 0xff;
        local_188 = uStack_748 >> 0x38;
        uStack_3c8 = 0;
        local_3d0 = 0;
        uStack_3d8 = 0;
        local_3e0 = 0;
        lVar33 = 0x33;
        uVar45 = 0x3f;
        do {
          lVar43 = 0;
          lVar42 = 0;
          do {
            lVar42 = lVar42 + local_380[uVar45] * *(long *)((long)&DAT_00178280 + lVar43) * -0x10 +
                     *(long *)((long)puVar34 + lVar43);
            uVar35 = lVar42 + 0x80;
            *(ulong *)((long)puVar34 + lVar43) = lVar42 - (uVar35 & 0xffffffffffffff00);
            lVar43 = lVar43 + 8;
            lVar42 = (long)uVar35 >> 8;
          } while (lVar43 != 0xa0);
          local_380[uVar45] = 0;
          puVar34 = puVar34 + -1;
          local_380[lVar33] = local_380[lVar33] + lVar42;
          bVar28 = 0x20 < uVar45;
          lVar33 = lVar33 + -1;
          uVar45 = uVar45 - 1;
        } while (bVar28);
        lVar33 = 0;
        lVar43 = 0;
        do {
          uVar45 = (lVar43 - ((long)uStack_288 >> 4) * *(long *)((long)&DAT_00178280 + lVar33)) +
                   *(long *)((long)local_380 + lVar33);
          *(ulong *)((long)local_380 + lVar33) = uVar45 & 0xff;
          lVar33 = lVar33 + 8;
          lVar43 = (long)uVar45 >> 8;
        } while (lVar33 != 0x100);
        lVar37 = CONCAT71(local_380[0]._1_7_,(byte)local_380[0]) + lVar43 * -0xed;
        lVar33 = local_380[1] + lVar43 * -0xd3 + (lVar37 >> 8);
        lVar42 = local_380[2] + lVar43 * -0xf5 + (lVar33 >> 8);
        uStack_690 = 0;
        local_698 = 0;
        uStack_6a0 = 0;
        local_6a8 = 0;
        lVar1 = local_380[3] + lVar43 * -0x5c + (lVar42 >> 8);
        uStack_6b0 = 0;
        local_6b8 = 0;
        uStack_6c0 = 0;
        local_6c8 = 0;
        lVar2 = local_380[4] + lVar43 * -0x1a + (lVar1 >> 8);
        uStack_6d0 = 0;
        local_6d8 = 0;
        uStack_6e0 = 0;
        local_6e8 = 0;
        lVar3 = local_380[5] + lVar43 * -99 + (lVar2 >> 8);
        uStack_6f0 = 0;
        local_6f8 = 0;
        lVar4 = local_380[6] + lVar43 * -0x12 + (lVar3 >> 8);
        lVar5 = local_380[7] + lVar43 * -0x58 + (lVar4 >> 8);
        lVar6 = local_380[8] + lVar43 * -0xd6 + (lVar5 >> 8);
        lVar7 = local_380[9] + lVar43 * -0x9c + (lVar6 >> 8);
        local_400 = CONCAT17((char)lVar5,
                             CONCAT16((char)lVar4,
                                      CONCAT15((char)lVar3,
                                               CONCAT14((char)lVar2,
                                                        CONCAT13((char)lVar1,
                                                                 CONCAT12((char)lVar42,
                                                                          CONCAT11((char)lVar33,
                                                                                   (char)lVar37)))))
                                     ));
        lVar33 = local_380[10] + lVar43 * -0xf7 + (lVar7 >> 8);
        lVar42 = local_380[0xb] + lVar43 * -0xa2 + (lVar33 >> 8);
        uStack_778 = 0;
        local_780 = 0;
        uStack_768 = 0;
        uStack_770 = 0;
        uVar44 = 0xff;
        uStack_758 = 0;
        local_760 = 0;
        uStack_748 = 0;
        uStack_750 = 0;
        uStack_738 = 0;
        local_740 = 0;
        uStack_728 = 0;
        uStack_730 = 0;
        lVar1 = local_380[0xc] + lVar43 * -0xde + (lVar42 >> 8);
        uStack_718 = 0;
        local_720 = 0;
        uStack_708 = 0;
        uStack_710 = 0;
        local_700 = 1;
        lVar2 = local_380[0xd] + lVar43 * -0xf9 + (lVar1 >> 8);
        lVar3 = local_310 + lVar43 * -0xde + (lVar2 >> 8);
        local_688 = 0;
        uStack_590 = 0;
        local_598 = 0;
        lVar43 = uStack_308 + lVar43 * -0x14 + (lVar3 >> 8);
        uStack_5a0 = 0;
        local_5a8 = 0;
        uStack_5b0 = 0;
        local_5b8 = 0;
        lVar4 = local_300 + (lVar43 >> 8);
        uVar9 = (undefined1)lVar43;
        uStack_3f8._0_7_ = (uint7)(byte)lVar1 << 0x20;
        uStack_3f8 = CONCAT17(uVar9,(int7)uStack_3f8);
        uStack_5c0 = 0;
        local_5c8 = 0;
        uVar35 = uStack_2f8 + (lVar4 >> 8);
        uStack_5d0 = 0;
        local_5d8 = 0;
        uStack_5e0 = 0;
        local_5e8 = 0;
        lVar43 = local_2f0 + ((long)uVar35 >> 8);
        local_3f0 = (uVar35 & 0xff) << 8;
        uStack_5f0 = 0;
        local_5f8 = 0;
        lVar1 = uStack_2e8 + (lVar43 >> 8);
        uStack_600 = 0;
        local_608 = 0;
        lVar5 = local_2e0 + (lVar1 >> 8);
        uStack_610 = 0;
        local_618 = 0;
        lVar37 = uStack_2d8 + (lVar5 >> 8);
        uStack_620 = 0;
        local_628 = 0;
        lVar8 = local_2d0 + (lVar37 >> 8);
        local_3f0._0_6_ =
             CONCAT15((char)lVar37,
                      CONCAT14((char)lVar5,
                               CONCAT13((char)lVar1,CONCAT12((char)lVar43,(undefined2)local_3f0))));
        uStack_630 = 0;
        local_638 = 0;
        lVar43 = uStack_2c8 + (lVar8 >> 8);
        uStack_640 = 0;
        local_648 = 0;
        uStack_650 = 0;
        local_658 = 0;
        lVar1 = local_2c0 + (lVar43 >> 8);
        uVar10 = (undefined1)lVar43;
        local_3f0._0_7_ = (uint7)(uint6)local_3f0;
        local_3f0 = CONCAT17(uVar10,(uint7)local_3f0);
        uStack_660 = 0;
        local_668 = 0;
        lVar43 = uStack_2b8 + (lVar1 >> 8);
        uStack_670 = 0;
        uStack_678 = 0;
        lVar5 = local_2b0 + (lVar43 >> 8);
        lVar37 = uStack_2a8 + (lVar5 >> 8);
        uVar64 = CONCAT44(uStack_3f8._4_4_,
                          CONCAT13((char)lVar42,
                                   CONCAT12((char)lVar33,CONCAT11((char)lVar7,(char)lVar6))));
        lVar33 = local_2a0 + (lVar37 >> 8);
        uStack_3f8._0_7_ = CONCAT16((char)lVar3,CONCAT15((char)lVar2,(int5)uVar64));
        uStack_3f8 = CONCAT17(uVar9,(int7)uStack_3f8);
        local_3f0 = CONCAT71(local_3f0._1_7_,(char)lVar4);
        lVar42 = uStack_298 + (lVar33 >> 8);
        local_3f0._0_7_ = CONCAT16((char)lVar8,(uint6)local_3f0);
        local_3f0 = CONCAT17(uVar10,(uint7)local_3f0);
        iVar29 = (int)local_290 + (int)((ulong)lVar42 >> 8);
        uStack_3e8 = CONCAT17((char)uStack_288 + (char)(uVar45 >> 8) * -0x10 +
                              (char)((uint)iVar29 >> 8),
                              CONCAT16((char)iVar29,
                                       CONCAT15((char)lVar42,
                                                CONCAT14((char)lVar33,
                                                         CONCAT13((char)lVar37,
                                                                  CONCAT12((char)lVar5,
                                                                           CONCAT11((char)lVar43,
                                                                                    (char)lVar1)))))
                                      ));
        local_680 = 1;
        local_588 = 0;
        do {
          bVar46 = *(byte *)((long)&local_400 + (uVar44 >> 3)) >> (ulong)((uint)uVar44 & 7);
          FUN_002ff21c(&local_780,&local_980,bVar46 & 1);
          FUN_002fdd28(&local_980,&local_780);
          FUN_002fdd28(&local_780,&local_780);
          FUN_002ff21c(&local_780,&local_980,bVar46 & 1);
          uVar16 = (uint)uVar44 - 1;
          uVar44 = (ulong)uVar16;
        } while (uVar16 != 0xffffffff);
        local_380[1] = 0x8f25;
        local_380[0]._0_1_ = 0x1a;
        local_380[0]._1_7_ = 0xd5;
        local_380[3] = 0xc956;
        local_380[2] = 0x2d60;
        local_380[7] = 0x692c;
        local_380[6] = 0xc760;
        local_380[9] = 0xfdd6;
        local_380[8] = 0xdc5c;
        local_380[0xb] = 0xc0a4;
        local_380[10] = 0xe231;
        local_380[5] = 0x9525;
        local_380[4] = 0xa7b2;
        local_380[0xd] = 0xcd6e;
        local_380[0xc] = 0x53fe;
        uStack_2e8 = 0x6666;
        local_2f0 = 0x6666;
        uStack_2d8 = 0x6666;
        local_2e0 = 0x6666;
        uStack_308 = DAT_00160610._8_8_;
        local_310 = (ulong)DAT_00160610;
        uStack_2f8 = 0x6666;
        local_300 = 0x6658;
        uStack_2c8 = 0x6666;
        local_2d0 = 0x6666;
        uStack_2b8 = 0x6666;
        local_2c0 = 0x6666;
        uStack_2a8 = 0x6666;
        local_2b0 = 0x6666;
        uStack_298 = 0x6666;
        local_2a0 = 0x6666;
        uStack_288 = 0x6666;
        local_290 = 0x6666;
        uStack_270 = 0;
        local_278 = 0;
        uStack_260 = 0;
        local_268 = 0;
        uStack_250 = 0;
        local_258 = 0;
        uStack_240 = 0;
        local_248 = 0;
        uStack_230 = 0;
        local_238 = 0;
        uStack_220 = 0;
        local_228 = 0;
        uStack_210 = 0;
        local_218 = 0;
        local_280 = 1;
        local_208 = 0;
        FUN_002fe3d0(&local_200,&DAT_00178380,&DAT_00178400);
        local_900 = 1;
        local_888 = 0;
        local_880 = 1;
        uVar45 = 0xff;
        uStack_8f0 = 0;
        local_8f8 = 0;
        uStack_8e0 = 0;
        local_8e8 = 0;
        uStack_8d0 = 0;
        local_8d8 = 0;
        uStack_8c0 = 0;
        local_8c8 = 0;
        uStack_8b0 = 0;
        local_8b8 = 0;
        uStack_8a0 = 0;
        local_8a8 = 0;
        uStack_890 = 0;
        local_898 = 0;
        lStack_978 = 0;
        local_980 = 0;
        lStack_968 = 0;
        lStack_970 = 0;
        lStack_958 = 0;
        local_960 = 0;
        lStack_948 = 0;
        lStack_950 = 0;
        lStack_938 = 0;
        local_940 = 0;
        lStack_928 = 0;
        lStack_930 = 0;
        lStack_918 = 0;
        local_920 = 0;
        lStack_908 = 0;
        lStack_910 = 0;
        puVar32[0x1e] = 0;
        puVar32[3] = 0;
        puVar32[2] = 0;
        puVar32[5] = 0;
        puVar32[4] = 0;
        puVar32[7] = 0;
        puVar32[6] = 0;
        puVar32[9] = 0;
        puVar32[8] = 0;
        puVar32[0xb] = 0;
        puVar32[10] = 0;
        puVar32[0xd] = 0;
        puVar32[0xc] = 0;
        puVar32[0xf] = 0;
        puVar32[0xe] = 0;
        puVar32[0x11] = 0;
        puVar32[0x10] = 0;
        puVar32[0x13] = 0;
        puVar32[0x12] = 0;
        puVar32[0x15] = 0;
        puVar32[0x14] = 0;
        puVar32[0x17] = 0;
        puVar32[0x16] = 0;
        puVar32[0x19] = 0;
        puVar32[0x18] = 0;
        puVar32[0x1b] = 0;
        puVar32[0x1a] = 0;
        puVar32[0x1d] = 0;
        puVar32[0x1c] = 0;
        puVar32[1] = 0;
        *puVar32 = 0;
        do {
          bVar46 = *(byte *)((long)__s + (uVar45 >> 3) + 0x20) >> (ulong)((uint)uVar45 & 7);
          FUN_002ff21c(&local_980,local_380,bVar46 & 1);
          FUN_002fdd28(local_380,&local_980);
          FUN_002fdd28(&local_980,&local_980);
          FUN_002ff21c(&local_980,local_380,bVar46 & 1);
          uVar16 = (uint)uVar45 - 1;
          uVar45 = (ulong)uVar16;
        } while (uVar16 != 0xffffffff);
        FUN_002fdd28(&local_780,&local_980);
        iVar29 = 0xfd;
        local_380[9] = local_638;
        local_380[8] = uStack_640;
        local_380[0xb] = local_628;
        local_380[10] = uStack_630;
        local_380[0xd] = local_618;
        local_380[0xc] = uStack_620;
        uStack_308 = local_608;
        local_310 = uStack_610;
        local_380[3] = local_668;
        local_380[2] = uStack_670;
        local_380[1] = uStack_678;
        local_380[0]._0_1_ = (byte)local_680;
        local_380[0]._1_7_ = (undefined7)((ulong)local_680 >> 8);
        local_380[5] = local_658;
        local_380[4] = uStack_660;
        local_380[7] = local_648;
        local_380[6] = uStack_650;
        do {
          FUN_002fe3d0(local_380,local_380,local_380);
          if ((iVar29 != 2) && (iVar29 != 4)) {
            FUN_002fe3d0(local_380,local_380,&local_680);
          }
          iVar29 = iVar29 + -1;
        } while (iVar29 != -1);
        FUN_002fe3d0(auStack_f8,&local_780,local_380);
        FUN_002fe3d0(local_178,&local_700,local_380);
        FUN_002fe874(&local_500,local_178);
        FUN_002fe874(local_480,auStack_f8);
        uVar65 = __s[1];
        uVar64 = *__s;
        uVar66 = __s[3];
        uVar63 = __s[2];
        bVar46 = local_500 ^ (byte)uVar64 | (byte)local_4f0 ^ (byte)uVar63;
        bVar47 = bStack_4ff ^ (byte)((ulong)uVar64 >> 8) |
                 (byte)((ulong)local_4f0 >> 8) ^ (byte)((ulong)uVar63 >> 8);
        bVar48 = bStack_4fe ^ (byte)((ulong)uVar64 >> 0x10) |
                 (byte)((ulong)local_4f0 >> 0x10) ^ (byte)((ulong)uVar63 >> 0x10);
        bVar49 = bStack_4fd ^ (byte)((ulong)uVar64 >> 0x18) |
                 (byte)((ulong)local_4f0 >> 0x18) ^ (byte)((ulong)uVar63 >> 0x18);
        bVar50 = bStack_4fc ^ (byte)((ulong)uVar64 >> 0x20) |
                 (byte)((ulong)local_4f0 >> 0x20) ^ (byte)((ulong)uVar63 >> 0x20);
        bVar51 = bStack_4fb ^ (byte)((ulong)uVar64 >> 0x28) |
                 (byte)((ulong)local_4f0 >> 0x28) ^ (byte)((ulong)uVar63 >> 0x28);
        bVar52 = bStack_4fa ^ (byte)((ulong)uVar64 >> 0x30) |
                 (byte)((ulong)local_4f0 >> 0x30) ^ (byte)((ulong)uVar63 >> 0x30);
        bVar53 = bStack_4f9 ^ (byte)((ulong)uVar64 >> 0x38) |
                 (byte)((ulong)local_4f0 >> 0x38) ^ (byte)((ulong)uVar63 >> 0x38);
        bVar54 = bStack_4f8 ^ (byte)uVar65 | local_4e8 ^ (byte)uVar66;
        bVar55 = bStack_4f7 ^ (byte)((ulong)uVar65 >> 8) | local_4e7 ^ (byte)((ulong)uVar66 >> 8);
        bVar56 = bStack_4f6 ^ (byte)((ulong)uVar65 >> 0x10) |
                 local_4e6 ^ (byte)((ulong)uVar66 >> 0x10);
        bVar57 = bStack_4f5 ^ (byte)((ulong)uVar65 >> 0x18) |
                 local_4e5 ^ (byte)((ulong)uVar66 >> 0x18);
        bVar58 = bStack_4f4 ^ (byte)((ulong)uVar65 >> 0x20) |
                 local_4e4 ^ (byte)((ulong)uVar66 >> 0x20);
        bVar59 = bStack_4f3 ^ (byte)((ulong)uVar65 >> 0x28) |
                 local_4e3 ^ (byte)((ulong)uVar66 >> 0x28);
        bVar60 = bStack_4f2 ^ (byte)((ulong)uVar65 >> 0x30) |
                 local_4e2 ^ (byte)((ulong)uVar66 >> 0x30);
        bVar61 = bStack_4f1 ^ (byte)((ulong)uVar65 >> 0x38) |
                 local_4e1 ^ local_480[0] << 7 ^ (byte)((ulong)uVar66 >> 0x38);
        auVar62[1] = bVar47;
        auVar62[0] = bVar46;
        auVar62[2] = bVar48;
        auVar62[3] = bVar49;
        auVar62[4] = bVar50;
        auVar62[5] = bVar51;
        auVar62[6] = bVar52;
        auVar62[7] = bVar53;
        auVar62[8] = bVar54;
        auVar62[9] = bVar55;
        auVar62[10] = bVar56;
        auVar62[0xb] = bVar57;
        auVar62[0xc] = bVar58;
        auVar62[0xd] = bVar59;
        auVar62[0xe] = bVar60;
        auVar62[0xf] = bVar61;
        auVar19[1] = bVar47;
        auVar19[0] = bVar46;
        auVar19[2] = bVar48;
        auVar19[3] = bVar49;
        auVar19[4] = bVar50;
        auVar19[5] = bVar51;
        auVar19[6] = bVar52;
        auVar19[7] = bVar53;
        auVar19[8] = bVar54;
        auVar19[9] = bVar55;
        auVar19[10] = bVar56;
        auVar19[0xb] = bVar57;
        auVar19[0xc] = bVar58;
        auVar19[0xd] = bVar59;
        auVar19[0xe] = bVar60;
        auVar19[0xf] = bVar61;
        auVar62 = NEON_ext(auVar62,auVar19,8,1);
        uVar45 = CONCAT17(bVar53 | auVar62[7],
                          CONCAT16(bVar52 | auVar62[6],
                                   CONCAT15(bVar51 | auVar62[5],
                                            CONCAT14(bVar50 | auVar62[4],
                                                     CONCAT13(bVar49 | auVar62[3],
                                                              CONCAT12(bVar48 | auVar62[2],
                                                                       CONCAT11(bVar47 | auVar62[1],
                                                                                bVar46 | auVar62[0])
                                                                      ))))));
        uVar45 = uVar45 | uVar45 >> 0x20;
        uVar16 = (uint)uVar45 | (uint)(uVar45 >> 0x10);
        if ((((uVar16 | uVar16 >> 8) & 0xff) - 1 >> 8 & 1) == 0) {
          if (sVar31 != 0) {
            memset(pvVar30,0,sVar31);
          }
          goto LAB_002fcfcc;
        }
        if (sVar31 != 0) {
          if (sVar31 < 8) {
            uVar35 = 0;
          }
          else if (((long)pvVar30 - (long)__s) - 0x40U < 0x20) {
            uVar35 = 0;
          }
          else {
            if (sVar31 < 0x20) {
              uVar45 = 0;
            }
            else {
              uVar35 = sVar31 & 0xffffffffffffffe0;
              puVar32 = __s + 10;
              puVar39 = (undefined8 *)((long)pvVar30 + 0x10);
              uVar45 = uVar35;
              do {
                puVar41 = puVar32 + -1;
                uVar64 = puVar32[-2];
                uVar65 = *puVar32;
                uVar63 = puVar32[1];
                uVar45 = uVar45 - 0x20;
                puVar32 = puVar32 + 4;
                puVar39[-1] = *puVar41;
                puVar39[-2] = uVar64;
                puVar39[1] = uVar63;
                *puVar39 = uVar65;
                puVar39 = puVar39 + 4;
              } while (uVar45 != 0);
              if (sVar31 == uVar35) goto LAB_002fdc78;
              uVar45 = uVar35;
              if ((__n & 0x18) == 0) goto LAB_002fdc58;
            }
            uVar35 = sVar31 & 0xfffffffffffffff8;
            lVar33 = uVar45 - uVar35;
            puVar32 = (undefined8 *)((long)__s + uVar45 + 0x40);
            puVar39 = (undefined8 *)((long)pvVar30 + uVar45);
            do {
              lVar33 = lVar33 + 8;
              *puVar39 = *puVar32;
              puVar32 = puVar32 + 1;
              puVar39 = puVar39 + 1;
            } while (lVar33 != 0);
            if (sVar31 == uVar35) goto LAB_002fdc78;
          }
LAB_002fdc58:
          puVar38 = (undefined1 *)((long)__s + uVar35 + 0x40);
          lVar40 = (long)puVar38 - lVar40;
          puVar36 = (undefined1 *)((long)pvVar30 + uVar35);
          do {
            bVar28 = lVar40 != -1;
            lVar40 = lVar40 + 1;
            *puVar36 = *puVar38;
            puVar36 = puVar36 + 1;
            puVar38 = puVar38 + 1;
          } while (bVar28);
        }
LAB_002fdc78:
        pvVar30 = (void *)(ulong)(sVar31 == param_4);
      }
      if (local_9b0 != (void *)0x0) {
        free(local_9b0);
      }
      if (local_998 != (undefined8 *)0x0) {
        free(local_998);
      }
    }
  }
  if (*(long *)(lVar17 + 0x28) == local_78) {
    return;
  }
LAB_002fdd24:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(pvVar30);
}


/* ELF VA 0x001fdd28 | FUN_002fdd28 */

void FUN_002fdd28(long *param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  long lVar23;
  long lVar24;
  long lVar25;
  long lVar26;
  long lVar27;
  long lVar28;
  long lVar29;
  long lVar30;
  long lVar31;
  long lVar32;
  long lVar33;
  long lVar34;
  long lVar35;
  long lVar36;
  long lVar37;
  long lVar38;
  long lVar39;
  long lVar40;
  long lVar41;
  long lVar42;
  long lVar43;
  long lVar44;
  long lVar45;
  long lVar46;
  long lVar47;
  long lVar48;
  long lVar49;
  long lVar50;
  long lVar51;
  long lVar52;
  long lVar53;
  long lVar54;
  long lVar55;
  long lVar56;
  long lVar57;
  long lVar58;
  long lVar59;
  long lVar60;
  long lVar61;
  long lVar62;
  long lVar63;
  long lVar64;
  long lVar65;
  long local_4f0;
  long lStack_4e8;
  long local_4e0;
  long lStack_4d8;
  long local_4d0;
  long lStack_4c8;
  long local_4c0;
  long local_4b8;
  long local_4b0;
  long local_4a8;
  long local_4a0;
  long local_498;
  long local_490;
  long local_488;
  long local_480;
  long local_478;
  long local_470;
  long lStack_468;
  long lStack_460;
  long lStack_458;
  long local_450;
  long lStack_448;
  long lStack_440;
  long lStack_438;
  long local_430;
  long lStack_428;
  long lStack_420;
  long lStack_418;
  long local_410;
  long lStack_408;
  long lStack_400;
  long lStack_3f8;
  long local_3f0;
  long lStack_3e8;
  long lStack_3e0;
  long lStack_3d8;
  long local_3d0;
  long lStack_3c8;
  long lStack_3c0;
  long lStack_3b8;
  long local_3b0;
  long lStack_3a8;
  long lStack_3a0;
  long lStack_398;
  long local_390;
  long lStack_388;
  long lStack_380;
  long lStack_378;
  long local_370;
  long local_368;
  long local_360;
  long local_358;
  long local_350;
  long local_348;
  long local_340;
  long local_338;
  long local_330;
  long local_328;
  long local_320;
  long local_318;
  long local_310;
  long local_308;
  long local_300;
  long local_2f8;
  long local_2f0;
  long local_2e8;
  long local_2e0;
  long local_2d8;
  long local_2d0;
  long local_2c8;
  long local_2c0;
  long local_2b8;
  long local_2b0;
  long local_2a8;
  long local_2a0;
  long local_298;
  long local_290;
  long local_288;
  long local_280;
  long local_278;
  long local_270;
  long lStack_268;
  long local_260;
  long lStack_258;
  long local_250;
  long lStack_248;
  long local_240;
  long lStack_238;
  long local_230;
  long lStack_228;
  long local_220;
  long lStack_218;
  long local_210;
  long lStack_208;
  long local_200;
  long lStack_1f8;
  long local_1f0;
  long lStack_1e8;
  long local_1e0;
  long lStack_1d8;
  long local_1d0;
  long lStack_1c8;
  long local_1c0;
  long lStack_1b8;
  long local_1b0;
  long lStack_1a8;
  long local_1a0;
  long lStack_198;
  long local_190;
  long lStack_188;
  long local_180;
  long lStack_178;
  long local_170;
  long local_168;
  long local_160;
  long local_158;
  long local_150;
  long local_148;
  long local_140;
  long local_138;
  long local_130;
  long local_128;
  long local_120;
  long local_118;
  long local_110;
  long local_108;
  long local_100;
  long local_f8;
  long local_f0;
  long lStack_e8;
  long local_e0;
  long lStack_d8;
  long local_d0;
  long lStack_c8;
  long local_c0;
  long lStack_b8;
  long local_b0;
  long lStack_a8;
  long local_a0;
  long lStack_98;
  long local_90;
  long lStack_88;
  long local_80;
  long lStack_78;
  long local_70;
  
  lVar63 = tpidr_el0;
  local_70 = *(long *)(lVar63 + 0x28);
  lVar64 = param_1[0x10];
  lVar1 = *param_1;
  lVar32 = param_1[1];
  lVar2 = param_1[0x11];
  lVar33 = param_1[0x12];
  lVar3 = param_1[2];
  lVar34 = param_1[3];
  lVar4 = param_1[0x13];
  lVar35 = param_1[0x14];
  local_f0 = lVar64 - lVar1;
  lStack_e8 = lVar2 - lVar32;
  lVar65 = param_1[0x15];
  local_e0 = lVar33 - lVar3;
  lStack_d8 = lVar4 - lVar34;
  lVar5 = param_1[4];
  lVar36 = param_1[5];
  lVar6 = param_2[0xe];
  lVar37 = param_2[0xf];
  lVar7 = param_2[0x1e];
  lVar38 = param_2[0x1f];
  lStack_c8 = lVar65 - lVar36;
  local_d0 = lVar35 - lVar5;
  lVar8 = param_1[6];
  lVar39 = param_1[7];
  lVar9 = param_1[0x16];
  lVar40 = param_1[0x17];
  local_c0 = lVar9 - lVar8;
  lStack_b8 = lVar40 - lVar39;
  lVar10 = param_1[0x18];
  lVar41 = param_1[0x19];
  lVar11 = param_1[8];
  lVar42 = param_1[9];
  local_b0 = lVar10 - lVar11;
  lStack_a8 = lVar41 - lVar42;
  lVar12 = param_1[10];
  lVar43 = param_1[0xb];
  lVar13 = param_1[0x1a];
  lVar44 = param_1[0x1b];
  local_a0 = lVar13 - lVar12;
  lStack_98 = lVar44 - lVar43;
  lVar14 = param_1[0xc];
  lVar45 = param_1[0xd];
  lVar15 = param_1[0x1c];
  lVar46 = param_1[0x1d];
  local_90 = lVar15 - lVar14;
  lStack_88 = lVar46 - lVar45;
  lVar16 = param_1[0xe];
  lVar47 = param_1[0xf];
  lVar17 = param_1[0x1e];
  lVar48 = param_1[0x1f];
  local_80 = lVar17 - lVar16;
  lStack_78 = lVar48 - lVar47;
  lVar18 = *param_2;
  lVar49 = param_2[1];
  lVar19 = param_2[0x10];
  lVar50 = param_2[0x11];
  local_2f0 = lVar19 - lVar18;
  local_2e8 = lVar50 - lVar49;
  lVar20 = param_2[2];
  lVar51 = param_2[3];
  lVar21 = param_2[0x12];
  lVar52 = param_2[0x13];
  local_2e0 = lVar21 - lVar20;
  local_2d8 = lVar52 - lVar51;
  lVar22 = param_2[4];
  lVar53 = param_2[5];
  lVar23 = param_2[0x14];
  lVar54 = param_2[0x15];
  local_2d0 = lVar23 - lVar22;
  local_2c8 = lVar54 - lVar53;
  lVar24 = param_2[6];
  lVar55 = param_2[7];
  lVar25 = param_2[0x16];
  lVar56 = param_2[0x17];
  local_2b8 = lVar56 - lVar55;
  local_2c0 = lVar25 - lVar24;
  lVar26 = param_2[8];
  lVar57 = param_2[9];
  lVar27 = param_2[0x18];
  lVar58 = param_2[0x19];
  local_2b0 = lVar27 - lVar26;
  local_2a8 = lVar58 - lVar57;
  lVar28 = param_2[10];
  lVar59 = param_2[0xb];
  lVar29 = param_2[0x1a];
  lVar60 = param_2[0x1b];
  local_2a0 = lVar29 - lVar28;
  local_298 = lVar60 - lVar59;
  lVar30 = param_2[0xc];
  lVar61 = param_2[0xd];
  lVar31 = param_2[0x1c];
  lVar62 = param_2[0x1d];
  local_290 = lVar31 - lVar30;
  local_288 = lVar62 - lVar61;
  local_280 = lVar7 - lVar6;
  local_278 = lVar38 - lVar37;
  FUN_002fe3d0(&local_f0,&local_f0,&local_2f0);
  local_170 = lVar1 + lVar64;
  local_168 = lVar32 + lVar2;
  local_160 = lVar3 + lVar33;
  local_158 = lVar34 + lVar4;
  local_150 = lVar5 + lVar35;
  local_148 = lVar36 + lVar65;
  local_140 = lVar8 + lVar9;
  local_138 = lVar39 + lVar40;
  local_130 = lVar11 + lVar10;
  local_128 = lVar42 + lVar41;
  local_120 = lVar12 + lVar13;
  local_118 = lVar43 + lVar44;
  local_110 = lVar14 + lVar15;
  local_108 = lVar45 + lVar46;
  local_100 = lVar16 + lVar17;
  local_f8 = lVar47 + lVar48;
  local_2f0 = lVar18 + lVar19;
  local_2e8 = lVar49 + lVar50;
  local_2e0 = lVar20 + lVar21;
  local_2d8 = lVar51 + lVar52;
  local_2d0 = lVar22 + lVar23;
  local_2c8 = lVar53 + lVar54;
  local_2c0 = lVar24 + lVar25;
  local_2b8 = lVar55 + lVar56;
  local_2b0 = lVar26 + lVar27;
  local_2a8 = lVar57 + lVar58;
  local_2a0 = lVar28 + lVar29;
  local_298 = lVar59 + lVar60;
  local_290 = lVar30 + lVar31;
  local_288 = lVar61 + lVar62;
  local_280 = lVar6 + lVar7;
  local_278 = lVar37 + lVar38;
  FUN_002fe3d0(&local_170,&local_170,&local_2f0);
  FUN_002fe3d0(&local_1f0,param_1 + 0x30,param_2 + 0x30);
  FUN_002fe3d0(&local_1f0,&local_1f0,&DAT_00178480);
  FUN_002fe3d0(&local_270,param_1 + 0x20,param_2 + 0x20);
  local_368 = local_168 - lStack_e8;
  local_370 = local_170 - local_f0;
  local_3f0 = local_270 * 2 - local_1f0;
  lStack_3e8 = lStack_268 * 2 - lStack_1e8;
  lStack_3e0 = local_260 * 2 - local_1e0;
  lStack_3d8 = lStack_258 * 2 - lStack_1d8;
  local_3d0 = local_250 * 2 - local_1d0;
  lStack_3c8 = lStack_248 * 2 - lStack_1c8;
  lStack_3c0 = local_240 * 2 - local_1c0;
  lStack_3b8 = lStack_238 * 2 - lStack_1b8;
  local_470 = local_1f0 + local_270 * 2;
  lStack_468 = lStack_1e8 + lStack_268 * 2;
  lStack_460 = local_1e0 + local_260 * 2;
  lStack_458 = lStack_1d8 + lStack_258 * 2;
  local_450 = local_1d0 + local_250 * 2;
  lStack_448 = lStack_1c8 + lStack_248 * 2;
  lStack_440 = local_1c0 + local_240 * 2;
  lStack_438 = lStack_1b8 + lStack_238 * 2;
  local_360 = local_160 - local_e0;
  local_358 = local_158 - lStack_d8;
  local_328 = local_128 - lStack_a8;
  local_340 = local_140 - local_c0;
  local_3b0 = local_230 * 2 - local_1b0;
  lStack_3a8 = lStack_228 * 2 - lStack_1a8;
  local_430 = local_1b0 + local_230 * 2;
  lStack_428 = lStack_1a8 + lStack_228 * 2;
  local_310 = local_110 - local_90;
  local_330 = local_130 - local_b0;
  local_320 = local_120 - local_a0;
  local_350 = local_150 - local_d0;
  local_348 = local_148 - lStack_c8;
  local_308 = local_108 - lStack_88;
  local_338 = local_138 - lStack_b8;
  local_300 = local_100 - local_80;
  local_318 = local_118 - lStack_98;
  local_390 = local_210 * 2 - local_190;
  lStack_388 = lStack_208 * 2 - lStack_188;
  local_2f8 = local_f8 - lStack_78;
  local_4f0 = local_f0 + local_170;
  lStack_420 = local_1a0 + local_220 * 2;
  lStack_418 = lStack_198 + lStack_218 * 2;
  local_410 = local_190 + local_210 * 2;
  lStack_408 = lStack_188 + lStack_208 * 2;
  lStack_3a0 = local_220 * 2 - local_1a0;
  lStack_398 = lStack_218 * 2 - lStack_198;
  lStack_4e8 = lStack_e8 + local_168;
  lStack_380 = local_200 * 2 - local_180;
  lStack_378 = lStack_1f8 * 2 - lStack_178;
  lStack_400 = local_180 + local_200 * 2;
  lStack_3f8 = lStack_178 + lStack_1f8 * 2;
  local_4e0 = local_e0 + local_160;
  lStack_4d8 = lStack_d8 + local_158;
  local_4d0 = local_d0 + local_150;
  lStack_4c8 = lStack_c8 + local_148;
  local_4c0 = local_c0 + local_140;
  local_4b8 = lStack_b8 + local_138;
  local_4b0 = local_b0 + local_130;
  local_4a8 = lStack_a8 + local_128;
  local_4a0 = local_a0 + local_120;
  local_498 = lStack_98 + local_118;
  local_490 = local_90 + local_110;
  local_488 = lStack_88 + local_108;
  local_480 = local_80 + local_100;
  local_478 = lStack_78 + local_f8;
  FUN_002fe3d0(param_1,&local_370,&local_3f0);
  FUN_002fe3d0(param_1 + 0x10,&local_4f0,&local_470);
  FUN_002fe3d0(param_1 + 0x20,&local_470,&local_3f0);
  FUN_002fe3d0(param_1 + 0x30,&local_370,&local_4f0);
  if (*(long *)(lVar63 + 0x28) == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001fe3d0 | FUN_002fe3d0 */

void FUN_002fe3d0(long *param_1,long param_2,long *param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  long local_170 [32];
  long local_70;
  
  lVar18 = tpidr_el0;
  local_70 = *(long *)(lVar18 + 0x28);
  lVar2 = param_3[4];
  lVar10 = param_3[5];
  local_170[0x1e] = 0;
  lVar3 = param_3[6];
  lVar11 = param_3[7];
  local_170[3] = 0;
  local_170[2] = 0;
  local_170[5] = 0;
  local_170[4] = 0;
  lVar4 = param_3[8];
  lVar12 = param_3[9];
  local_170[7] = 0;
  local_170[6] = 0;
  local_170[9] = 0;
  local_170[8] = 0;
  lVar5 = param_3[10];
  lVar13 = param_3[0xb];
  lVar6 = param_3[0xc];
  lVar14 = param_3[0xd];
  local_170[0xb] = 0;
  local_170[10] = 0;
  local_170[0xd] = 0;
  local_170[0xc] = 0;
  lVar7 = *param_3;
  lVar15 = param_3[1];
  local_170[0xf] = 0;
  local_170[0xe] = 0;
  local_170[0x11] = 0;
  local_170[0x10] = 0;
  lVar8 = param_3[2];
  lVar16 = param_3[3];
  local_170[0x13] = 0;
  local_170[0x12] = 0;
  local_170[0x15] = 0;
  local_170[0x14] = 0;
  lVar9 = param_3[0xe];
  lVar17 = param_3[0xf];
  local_170[0x17] = 0;
  local_170[0x16] = 0;
  local_170[0x19] = 0;
  local_170[0x18] = 0;
  local_170[0x1b] = 0;
  local_170[0x1a] = 0;
  local_170[0x1d] = 0;
  local_170[0x1c] = 0;
  local_170[1] = 0;
  local_170[0] = 0;
  lVar19 = 0;
  do {
    lVar20 = *(long *)(param_2 + lVar19);
    lVar1 = lVar19 + 8;
    *(long *)((long)local_170 + lVar19) = *(long *)((long)local_170 + lVar19) + lVar7 * lVar20;
    *(long *)((long)local_170 + lVar19 + 8) =
         *(long *)((long)local_170 + lVar19 + 8) + lVar15 * lVar20;
    *(long *)((long)local_170 + lVar19 + 0x30) =
         *(long *)((long)local_170 + lVar19 + 0x30) + lVar3 * lVar20;
    *(long *)((long)local_170 + lVar19 + 0x38) =
         *(long *)((long)local_170 + lVar19 + 0x38) + lVar11 * lVar20;
    *(long *)((long)local_170 + lVar19 + 0x40) =
         *(long *)((long)local_170 + lVar19 + 0x40) + lVar4 * lVar20;
    *(long *)((long)local_170 + lVar19 + 0x48) =
         *(long *)((long)local_170 + lVar19 + 0x48) + lVar12 * lVar20;
    *(long *)((long)local_170 + lVar19 + 0x20) =
         *(long *)((long)local_170 + lVar19 + 0x20) + lVar2 * lVar20;
    *(long *)((long)local_170 + lVar19 + 0x28) =
         *(long *)((long)local_170 + lVar19 + 0x28) + lVar10 * lVar20;
    *(long *)((long)local_170 + lVar19 + 0x10) =
         *(long *)((long)local_170 + lVar19 + 0x10) + lVar8 * lVar20;
    *(long *)((long)local_170 + lVar19 + 0x18) =
         *(long *)((long)local_170 + lVar19 + 0x18) + lVar16 * lVar20;
    *(long *)((long)local_170 + lVar19 + 0x50) =
         *(long *)((long)local_170 + lVar19 + 0x50) + lVar5 * lVar20;
    *(long *)((long)local_170 + lVar19 + 0x58) =
         *(long *)((long)local_170 + lVar19 + 0x58) + lVar13 * lVar20;
    *(long *)((long)local_170 + lVar19 + 0x60) =
         *(long *)((long)local_170 + lVar19 + 0x60) + lVar6 * lVar20;
    *(long *)((long)local_170 + lVar19 + 0x68) =
         *(long *)((long)local_170 + lVar19 + 0x68) + lVar14 * lVar20;
    *(long *)((long)local_170 + lVar19 + 0x70) =
         *(long *)((long)local_170 + lVar19 + 0x70) + lVar9 * lVar20;
    *(long *)((long)local_170 + lVar19 + 0x78) =
         *(long *)((long)local_170 + lVar19 + 0x78) + lVar17 * lVar20;
    lVar19 = lVar1;
  } while (lVar1 != 0x80);
  local_170[0] = local_170[0] + local_170[0x10] * 0x26;
  local_170[1] = local_170[1] + local_170[0x11] * 0x26;
  local_170[2] = local_170[2] + local_170[0x12] * 0x26;
  local_170[3] = local_170[3] + local_170[0x13] * 0x26;
  local_170[4] = local_170[4] + local_170[0x14] * 0x26;
  local_170[5] = local_170[5] + local_170[0x15] * 0x26;
  local_170[6] = local_170[6] + local_170[0x16] * 0x26;
  local_170[7] = local_170[7] + local_170[0x17] * 0x26;
  local_170[8] = local_170[8] + local_170[0x18] * 0x26;
  local_170[9] = local_170[9] + local_170[0x19] * 0x26;
  local_170[10] = local_170[10] + local_170[0x1a] * 0x26;
  local_170[0xc] = local_170[0xc] + local_170[0x1c] * 0x26;
  param_1[5] = local_170[5];
  param_1[4] = local_170[4];
  param_1[7] = local_170[7];
  param_1[6] = local_170[6];
  local_170[0xb] = local_170[0xb] + local_170[0x1b] * 0x26;
  local_170[0xd] = local_170[0xd] + local_170[0x1d] * 0x26;
  param_1[1] = local_170[1];
  *param_1 = local_170[0];
  param_1[3] = local_170[3];
  param_1[2] = local_170[2];
  local_170[0xe] = local_170[0xe] + local_170[0x1e] * 0x26;
  param_1[0xd] = local_170[0xd];
  param_1[0xc] = local_170[0xc];
  param_1[0xf] = local_170[0xf];
  param_1[0xe] = local_170[0xe];
  param_1[9] = local_170[9];
  param_1[8] = local_170[8];
  param_1[0xb] = local_170[0xb];
  param_1[10] = local_170[10];
  FUN_002fe710(param_1);
  if (*(long *)(lVar18 + 0x28) == local_70) {
    FUN_002fe710(param_1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001fe664 | FUN_002fe664 */

int FUN_002fe664(undefined8 param_1,undefined8 param_2)

{
  uint uVar1;
  long lVar2;
  undefined1 auVar3 [16];
  ulong uVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  byte bVar18;
  byte bVar19;
  byte bVar20;
  undefined1 auVar21 [16];
  undefined1 local_68 [32];
  undefined1 local_48 [32];
  long local_28;
  
  lVar2 = tpidr_el0;
  local_28 = *(long *)(lVar2 + 0x28);
  FUN_002fe874(local_48,param_1);
  FUN_002fe874(local_68,param_2);
  if (*(long *)(lVar2 + 0x28) == local_28) {
    bVar5 = (byte)local_68._0_8_ ^ (byte)local_48._0_8_ | (byte)local_68._16_8_ ^ local_48[0x10];
    bVar6 = SUB81(local_68._0_8_,1) ^ SUB81(local_48._0_8_,1) |
            SUB81(local_68._16_8_,1) ^ local_48[0x11];
    bVar7 = SUB81(local_68._0_8_,2) ^ SUB81(local_48._0_8_,2) |
            SUB81(local_68._16_8_,2) ^ local_48[0x12];
    bVar8 = SUB81(local_68._0_8_,3) ^ SUB81(local_48._0_8_,3) |
            SUB81(local_68._16_8_,3) ^ local_48[0x13];
    bVar9 = SUB81(local_68._0_8_,4) ^ SUB81(local_48._0_8_,4) |
            SUB81(local_68._16_8_,4) ^ local_48[0x14];
    bVar10 = SUB81(local_68._0_8_,5) ^ SUB81(local_48._0_8_,5) |
             SUB81(local_68._16_8_,5) ^ local_48[0x15];
    bVar11 = SUB81(local_68._0_8_,6) ^ SUB81(local_48._0_8_,6) |
             SUB81(local_68._16_8_,6) ^ local_48[0x16];
    bVar12 = SUB81(local_68._0_8_,7) ^ SUB81(local_48._0_8_,7) |
             SUB81(local_68._16_8_,7) ^ local_48[0x17];
    bVar13 = (byte)local_68._8_8_ ^ (byte)local_48._8_8_ | (byte)local_68._24_8_ ^ local_48[0x18];
    bVar14 = SUB81(local_68._8_8_,1) ^ SUB81(local_48._8_8_,1) |
             SUB81(local_68._24_8_,1) ^ local_48[0x19];
    bVar15 = SUB81(local_68._8_8_,2) ^ SUB81(local_48._8_8_,2) |
             SUB81(local_68._24_8_,2) ^ local_48[0x1a];
    bVar16 = SUB81(local_68._8_8_,3) ^ SUB81(local_48._8_8_,3) |
             SUB81(local_68._24_8_,3) ^ local_48[0x1b];
    bVar17 = SUB81(local_68._8_8_,4) ^ SUB81(local_48._8_8_,4) |
             SUB81(local_68._24_8_,4) ^ local_48[0x1c];
    bVar18 = SUB81(local_68._8_8_,5) ^ SUB81(local_48._8_8_,5) |
             SUB81(local_68._24_8_,5) ^ local_48[0x1d];
    bVar19 = SUB81(local_68._8_8_,6) ^ SUB81(local_48._8_8_,6) |
             SUB81(local_68._24_8_,6) ^ local_48[0x1e];
    bVar20 = SUB81(local_68._8_8_,7) ^ SUB81(local_48._8_8_,7) |
             SUB81(local_68._24_8_,7) ^ local_48[0x1f];
    auVar21[1] = bVar6;
    auVar21[0] = bVar5;
    auVar21[2] = bVar7;
    auVar21[3] = bVar8;
    auVar21[4] = bVar9;
    auVar21[5] = bVar10;
    auVar21[6] = bVar11;
    auVar21[7] = bVar12;
    auVar21[8] = bVar13;
    auVar21[9] = bVar14;
    auVar21[10] = bVar15;
    auVar21[0xb] = bVar16;
    auVar21[0xc] = bVar17;
    auVar21[0xd] = bVar18;
    auVar21[0xe] = bVar19;
    auVar21[0xf] = bVar20;
    auVar3[1] = bVar6;
    auVar3[0] = bVar5;
    auVar3[2] = bVar7;
    auVar3[3] = bVar8;
    auVar3[4] = bVar9;
    auVar3[5] = bVar10;
    auVar3[6] = bVar11;
    auVar3[7] = bVar12;
    auVar3[8] = bVar13;
    auVar3[9] = bVar14;
    auVar3[10] = bVar15;
    auVar3[0xb] = bVar16;
    auVar3[0xc] = bVar17;
    auVar3[0xd] = bVar18;
    auVar3[0xe] = bVar19;
    auVar3[0xf] = bVar20;
    auVar21 = NEON_ext(auVar21,auVar3,8,1);
    uVar4 = CONCAT17(bVar12 | auVar21[7],
                     CONCAT16(bVar11 | auVar21[6],
                              CONCAT15(bVar10 | auVar21[5],
                                       CONCAT14(bVar9 | auVar21[4],
                                                CONCAT13(bVar8 | auVar21[3],
                                                         CONCAT12(bVar7 | auVar21[2],
                                                                  CONCAT11(bVar6 | auVar21[1],
                                                                           bVar5 | auVar21[0])))))))
    ;
    uVar4 = uVar4 | uVar4 >> 0x20;
    uVar1 = (uint)uVar4 | (uint)(uVar4 >> 0x10);
    return (((uVar1 | uVar1 >> 8) & 0xff) - 1 >> 8 & 1) - 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001fe710 | FUN_002fe710 */

void FUN_002fe710(ulong *param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  ulong uVar15;
  
  uVar15 = *param_1 & 0xffff;
  lVar1 = param_1[1] + ((long)(*param_1 + 0x10000) >> 0x10);
  lVar2 = param_1[2] + (lVar1 + 0xffff >> 0x10);
  *param_1 = uVar15;
  param_1[1] = (ulong)((int)lVar1 - 1) & 0xffff;
  lVar1 = param_1[3] + (lVar2 + 0xffff >> 0x10);
  lVar3 = param_1[4] + (lVar1 + 0xffff >> 0x10);
  lVar4 = param_1[5] + (lVar3 + 0xffff >> 0x10);
  lVar5 = param_1[6] + (lVar4 + 0xffff >> 0x10);
  lVar6 = param_1[7] + (lVar5 + 0xffff >> 0x10);
  lVar7 = param_1[8] + (lVar6 + 0xffff >> 0x10);
  lVar8 = param_1[9] + (lVar7 + 0xffff >> 0x10);
  lVar9 = param_1[10] + (lVar8 + 0xffff >> 0x10);
  lVar10 = param_1[0xb] + (lVar9 + 0xffff >> 0x10);
  lVar11 = param_1[0xc] + (lVar10 + 0xffff >> 0x10);
  lVar12 = param_1[0xd] + (lVar11 + 0xffff >> 0x10);
  lVar13 = param_1[0xe] + (lVar12 + 0xffff >> 0x10);
  lVar14 = param_1[0xf] + (lVar13 + 0xffff >> 0x10);
  param_1[2] = (ulong)((int)lVar2 - 1) & 0xffff;
  param_1[3] = (ulong)((int)lVar1 - 1) & 0xffff;
  param_1[4] = (ulong)((int)lVar3 - 1) & 0xffff;
  param_1[5] = (ulong)((int)lVar4 - 1) & 0xffff;
  *param_1 = ((lVar14 + 0xffff >> 0x10) + -1) * 0x26 + uVar15;
  param_1[6] = (ulong)((int)lVar5 - 1) & 0xffff;
  param_1[7] = (ulong)((int)lVar6 - 1) & 0xffff;
  param_1[8] = (ulong)((int)lVar7 - 1) & 0xffff;
  param_1[9] = (ulong)((int)lVar8 - 1) & 0xffff;
  param_1[10] = (ulong)((int)lVar9 - 1) & 0xffff;
  param_1[0xb] = (ulong)((int)lVar10 - 1) & 0xffff;
  param_1[0xc] = (ulong)((int)lVar11 - 1) & 0xffff;
  param_1[0xd] = (ulong)((int)lVar12 - 1) & 0xffff;
  param_1[0xe] = (ulong)((int)lVar13 - 1) & 0xffff;
  param_1[0xf] = (ulong)((int)lVar14 - 1) & 0xffff;
  return;
}


/* ELF VA 0x001fe874 | FUN_002fe874 */

void FUN_002fe874(undefined1 *param_1,ulong *param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  uint uVar16;
  long lVar17;
  ulong uVar18;
  ulong uVar19;
  ulong uVar20;
  ulong uVar21;
  ulong uVar22;
  ulong uVar23;
  ulong uVar24;
  ulong uVar25;
  ulong uVar26;
  ulong uVar27;
  ulong uVar28;
  ulong uVar29;
  ulong uVar30;
  ulong uVar31;
  ulong uVar32;
  ulong uVar33;
  ulong uVar34;
  ulong uVar35;
  ulong uVar36;
  ulong local_f0;
  ulong uStack_e8;
  ulong local_e0;
  ulong uStack_d8;
  ulong local_d0;
  ulong uStack_c8;
  ulong local_c0;
  ulong uStack_b8;
  ulong local_b0;
  ulong uStack_a8;
  ulong local_a0;
  ulong local_98;
  ulong local_90;
  ulong uStack_88;
  ulong uStack_80;
  ulong local_78;
  long local_70;
  
  lVar17 = tpidr_el0;
  local_70 = *(long *)(lVar17 + 0x28);
  uStack_a8 = param_2[9];
  local_b0 = param_2[8];
  local_98 = param_2[0xb];
  local_a0 = param_2[10];
  uStack_88 = param_2[0xd];
  local_90 = param_2[0xc];
  local_78 = param_2[0xf];
  uStack_80 = param_2[0xe];
  uStack_e8 = param_2[1];
  local_f0 = *param_2;
  uStack_d8 = param_2[3];
  local_e0 = param_2[2];
  uStack_c8 = param_2[5];
  local_d0 = param_2[4];
  uStack_b8 = param_2[7];
  local_c0 = param_2[6];
  FUN_002fe710(&local_f0);
  FUN_002fe710(&local_f0);
  FUN_002fe710(&local_f0);
  lVar1 = uStack_e8 + ((long)(local_f0 - 0xffed << 0x2f) >> 0x3f) + -0xffff;
  lVar2 = local_e0 + ((lVar1 << 0x2f) >> 0x3f) + -0xffff;
  lVar3 = uStack_d8 + ((lVar2 << 0x2f) >> 0x3f) + -0xffff;
  lVar4 = local_d0 + ((lVar3 << 0x2f) >> 0x3f) + -0xffff;
  lVar5 = uStack_c8 + ((lVar4 << 0x2f) >> 0x3f) + -0xffff;
  lVar6 = local_c0 + ((lVar5 << 0x2f) >> 0x3f) + -0xffff;
  lVar7 = uStack_b8 + ((lVar6 << 0x2f) >> 0x3f) + -0xffff;
  lVar8 = local_b0 + ((lVar7 << 0x2f) >> 0x3f) + -0xffff;
  lVar9 = uStack_a8 + ((lVar8 << 0x2f) >> 0x3f) + -0xffff;
  lVar10 = local_a0 + ((lVar9 << 0x2f) >> 0x3f) + -0xffff;
  lVar11 = local_98 + ((lVar10 << 0x2f) >> 0x3f) + -0xffff;
  lVar12 = local_90 + ((lVar11 << 0x2f) >> 0x3f) + -0xffff;
  lVar13 = uStack_88 + ((lVar12 << 0x2f) >> 0x3f) + -0xffff;
  lVar14 = uStack_80 + ((lVar13 << 0x2f) >> 0x3f) + -0xffff;
  uVar22 = (local_78 + ((lVar14 << 0x2f) >> 0x3f)) - 0x7fff;
  uVar16 = ((uint)uVar22 >> 0x10 & 1) - 1;
  uVar21 = (ulong)(int)uVar16;
  uVar30 = (ulong)((uint)(local_f0 - 0xffed) & uVar16) & 0xffff |
           local_f0 & (uVar21 ^ 0xffffffffffffffff);
  lVar15 = uVar30 - 0xffed;
  uVar18 = (ulong)((uint)lVar1 & uVar16) & 0xffff | uStack_e8 & (uVar21 ^ 0xffffffffffffffff);
  lVar1 = uVar18 + ((lVar15 << 0x2f) >> 0x3f) + -0xffff;
  uVar31 = (ulong)((uint)lVar2 & uVar16) & 0xffff | local_e0 & (uVar21 ^ 0xffffffffffffffff);
  lVar2 = uVar31 + ((lVar1 << 0x2f) >> 0x3f) + -0xffff;
  uVar35 = (ulong)((uint)lVar3 & uVar16) & 0xffff | uStack_d8 & (uVar21 ^ 0xffffffffffffffff);
  lVar3 = uVar35 + ((lVar2 << 0x2f) >> 0x3f) + -0xffff;
  uVar34 = (ulong)((uint)lVar4 & uVar16) & 0xffff | local_d0 & (uVar21 ^ 0xffffffffffffffff);
  lVar4 = uVar34 + ((lVar3 << 0x2f) >> 0x3f) + -0xffff;
  uVar33 = (ulong)((uint)lVar5 & uVar16) & 0xffff | uStack_c8 & (uVar21 ^ 0xffffffffffffffff);
  lVar5 = uVar33 + ((lVar4 << 0x2f) >> 0x3f) + -0xffff;
  uVar20 = (ulong)((uint)lVar6 & uVar16) & 0xffff | local_c0 & (uVar21 ^ 0xffffffffffffffff);
  lVar6 = uVar20 + ((lVar5 << 0x2f) >> 0x3f) + -0xffff;
  uVar19 = (ulong)((uint)lVar7 & uVar16) & 0xffff | uStack_b8 & (uVar21 ^ 0xffffffffffffffff);
  lVar7 = uVar19 + ((lVar6 << 0x2f) >> 0x3f) + -0xffff;
  uVar23 = (ulong)((uint)lVar8 & uVar16) & 0xffff | local_b0 & (uVar21 ^ 0xffffffffffffffff);
  lVar8 = uVar23 + ((lVar7 << 0x2f) >> 0x3f) + -0xffff;
  uVar24 = (ulong)((uint)lVar9 & uVar16) & 0xffff | uStack_a8 & (uVar21 ^ 0xffffffffffffffff);
  lVar9 = uVar24 + ((lVar8 << 0x2f) >> 0x3f) + -0xffff;
  uVar25 = (ulong)((uint)lVar10 & uVar16) & 0xffff | local_a0 & (uVar21 ^ 0xffffffffffffffff);
  lVar10 = uVar25 + ((lVar9 << 0x2f) >> 0x3f) + -0xffff;
  uVar26 = (ulong)((uint)lVar11 & uVar16) & 0xffff | local_98 & (uVar21 ^ 0xffffffffffffffff);
  lVar11 = uVar26 + ((lVar10 << 0x2f) >> 0x3f) + -0xffff;
  uVar27 = (ulong)((uint)lVar12 & uVar16) & 0xffff | local_90 & (uVar21 ^ 0xffffffffffffffff);
  lVar12 = uVar27 + ((lVar11 << 0x2f) >> 0x3f) + -0xffff;
  uVar28 = (ulong)((uint)lVar13 & uVar16) & 0xffff | uStack_88 & (uVar21 ^ 0xffffffffffffffff);
  lVar13 = uVar28 + ((lVar12 << 0x2f) >> 0x3f) + -0xffff;
  uVar36 = (ulong)((uint)lVar14 & uVar16) & 0xffff | uStack_80 & (uVar21 ^ 0xffffffffffffffff);
  lVar14 = uVar36 + ((lVar13 << 0x2f) >> 0x3f) + -0xffff;
  uVar29 = uVar22 & uVar21 | local_78 & (uVar21 ^ 0xffffffffffffffff);
  uVar22 = (uVar29 + ((lVar14 << 0x2f) >> 0x3f)) - 0x7fff;
  uVar16 = ((uint)uVar22 >> 0x10 & 1) - 1;
  uVar32 = (ulong)(int)uVar16;
  uVar21 = (ulong)((uint)lVar15 & uVar16) & 0xffff | uVar30 & (uVar32 ^ 0xffffffffffffffff);
  uVar30 = (ulong)((uint)lVar1 & uVar16) & 0xffff | uVar18 & (uVar32 ^ 0xffffffffffffffff);
  local_78 = uVar22 & uVar32 | uVar29 & (uVar32 ^ 0xffffffffffffffff);
  param_1[2] = (char)uVar30;
  uVar29 = (ulong)((uint)lVar2 & uVar16) & 0xffff | uVar31 & (uVar32 ^ 0xffffffffffffffff);
  *param_1 = (char)uVar21;
  uVar18 = (ulong)((uint)lVar3 & uVar16) & 0xffff | uVar35 & (uVar32 ^ 0xffffffffffffffff);
  param_1[3] = (char)(uVar30 >> 8);
  param_1[1] = (char)(uVar21 >> 8);
  param_1[6] = (char)uVar18;
  uVar22 = (ulong)((uint)lVar4 & uVar16) & 0xffff | uVar34 & (uVar32 ^ 0xffffffffffffffff);
  param_1[5] = (char)(uVar29 >> 8);
  param_1[7] = (char)(uVar18 >> 8);
  param_1[8] = (char)uVar22;
  param_1[4] = (char)uVar29;
  uVar18 = (ulong)((uint)lVar6 & uVar16) & 0xffff | uVar20 & (uVar32 ^ 0xffffffffffffffff);
  uVar20 = (ulong)((uint)lVar5 & uVar16) & 0xffff | uVar33 & (uVar32 ^ 0xffffffffffffffff);
  param_1[9] = (char)(uVar22 >> 8);
  param_1[10] = (char)uVar20;
  uVar22 = (ulong)((uint)lVar7 & uVar16) & 0xffff | uVar19 & (uVar32 ^ 0xffffffffffffffff);
  param_1[0xc] = (char)uVar18;
  param_1[0xb] = (char)(uVar20 >> 8);
  param_1[0xe] = (char)uVar22;
  param_1[0xd] = (char)(uVar18 >> 8);
  uVar19 = (ulong)((uint)lVar8 & uVar16) & 0xffff | uVar23 & (uVar32 ^ 0xffffffffffffffff);
  param_1[0xf] = (char)(uVar22 >> 8);
  uVar18 = (ulong)((uint)lVar10 & uVar16) & 0xffff | uVar25 & (uVar32 ^ 0xffffffffffffffff);
  param_1[0x10] = (char)uVar19;
  param_1[0x14] = (char)uVar18;
  uVar22 = (ulong)((uint)lVar9 & uVar16) & 0xffff | uVar24 & (uVar32 ^ 0xffffffffffffffff);
  param_1[0x11] = (char)(uVar19 >> 8);
  param_1[0x12] = (char)uVar22;
  param_1[0x15] = (char)(uVar18 >> 8);
  uVar18 = (ulong)((uint)lVar11 & uVar16) & 0xffff | uVar26 & (uVar32 ^ 0xffffffffffffffff);
  param_1[0x13] = (char)(uVar22 >> 8);
  param_1[0x16] = (char)uVar18;
  uVar22 = (ulong)((uint)lVar12 & uVar16) & 0xffff | uVar27 & (uVar32 ^ 0xffffffffffffffff);
  param_1[0x18] = (char)uVar22;
  param_1[0x17] = (char)(uVar18 >> 8);
  uVar18 = (ulong)((uint)lVar13 & uVar16) & 0xffff | uVar28 & (uVar32 ^ 0xffffffffffffffff);
  param_1[0x19] = (char)(uVar22 >> 8);
  param_1[0x1a] = (char)uVar18;
  uVar22 = (ulong)((uint)lVar14 & uVar16) & 0xffff | uVar36 & (uVar32 ^ 0xffffffffffffffff);
  param_1[0x1c] = (char)uVar22;
  param_1[0x1b] = (char)(uVar18 >> 8);
  param_1[0x1d] = (char)(uVar22 >> 8);
  *(short *)(param_1 + 0x1e) = (short)local_78;
  if (*(long *)(lVar17 + 0x28) == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001fee10 | FUN_002fee10 */

void FUN_002fee10(ulong *param_1,long param_2,ulong param_3)

{
  long *plVar1;
  ulong uVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  ulong uVar20;
  ulong uVar21;
  ulong uVar22;
  ulong uVar23;
  ulong uVar24;
  ulong uVar25;
  ulong uVar26;
  ulong local_e8 [16];
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  uVar13 = (*param_1 & 0xff00ff00ff00ff00) >> 8 | (*param_1 & 0xff00ff00ff00ff) << 8;
  uVar13 = (uVar13 & 0xffff0000ffff0000) >> 0x10 | (uVar13 & 0xffff0000ffff) << 0x10;
  uVar13 = uVar13 >> 0x20 | uVar13 << 0x20;
  uVar12 = (param_1[1] & 0xff00ff00ff00ff00) >> 8 | (param_1[1] & 0xff00ff00ff00ff) << 8;
  uVar12 = (uVar12 & 0xffff0000ffff0000) >> 0x10 | (uVar12 & 0xffff0000ffff) << 0x10;
  uVar12 = uVar12 >> 0x20 | uVar12 << 0x20;
  uVar11 = (param_1[2] & 0xff00ff00ff00ff00) >> 8 | (param_1[2] & 0xff00ff00ff00ff) << 8;
  uVar11 = (uVar11 & 0xffff0000ffff0000) >> 0x10 | (uVar11 & 0xffff0000ffff) << 0x10;
  uVar11 = uVar11 >> 0x20 | uVar11 << 0x20;
  uVar10 = (param_1[3] & 0xff00ff00ff00ff00) >> 8 | (param_1[3] & 0xff00ff00ff00ff) << 8;
  uVar10 = (uVar10 & 0xffff0000ffff0000) >> 0x10 | (uVar10 & 0xffff0000ffff) << 0x10;
  uVar10 = uVar10 >> 0x20 | uVar10 << 0x20;
  uVar9 = (param_1[4] & 0xff00ff00ff00ff00) >> 8 | (param_1[4] & 0xff00ff00ff00ff) << 8;
  uVar9 = (uVar9 & 0xffff0000ffff0000) >> 0x10 | (uVar9 & 0xffff0000ffff) << 0x10;
  uVar9 = uVar9 >> 0x20 | uVar9 << 0x20;
  uVar8 = (param_1[5] & 0xff00ff00ff00ff00) >> 8 | (param_1[5] & 0xff00ff00ff00ff) << 8;
  uVar8 = (uVar8 & 0xffff0000ffff0000) >> 0x10 | (uVar8 & 0xffff0000ffff) << 0x10;
  uVar8 = uVar8 >> 0x20 | uVar8 << 0x20;
  uVar7 = (param_1[6] & 0xff00ff00ff00ff00) >> 8 | (param_1[6] & 0xff00ff00ff00ff) << 8;
  uVar7 = (uVar7 & 0xffff0000ffff0000) >> 0x10 | (uVar7 & 0xffff0000ffff) << 0x10;
  uVar7 = uVar7 >> 0x20 | uVar7 << 0x20;
  uVar15 = (param_1[7] & 0xff00ff00ff00ff00) >> 8 | (param_1[7] & 0xff00ff00ff00ff) << 8;
  uVar15 = (uVar15 & 0xffff0000ffff0000) >> 0x10 | (uVar15 & 0xffff0000ffff) << 0x10;
  uVar15 = uVar15 >> 0x20 | uVar15 << 0x20;
  for (; 0x7f < param_3; param_3 = param_3 - 0x80) {
    lVar5 = 0;
    do {
      uVar6 = (*(ulong *)(param_2 + lVar5) & 0xff00ff00ff00ff00) >> 8 |
              (*(ulong *)(param_2 + lVar5) & 0xff00ff00ff00ff) << 8;
      uVar6 = (uVar6 & 0xffff0000ffff0000) >> 0x10 | (uVar6 & 0xffff0000ffff) << 0x10;
      *(ulong *)((long)local_e8 + lVar5) = uVar6 >> 0x20 | uVar6 << 0x20;
      lVar5 = lVar5 + 8;
    } while (lVar5 != 0x80);
    uVar6 = 0;
    uVar14 = uVar10;
    uVar16 = uVar15;
    uVar2 = uVar11;
    uVar20 = uVar9;
    uVar23 = uVar7;
    uVar19 = uVar8;
    uVar18 = uVar13;
    uVar24 = uVar12;
    do {
      uVar26 = uVar24;
      uVar24 = uVar18;
      uVar22 = uVar19;
      uVar21 = uVar23;
      uVar19 = uVar20;
      uVar17 = uVar2;
      uVar18 = local_e8[uVar6 & 0xf];
      if ((uVar6 & 0xf) == 0xf) {
        uVar20 = 0;
        do {
          uVar2 = uVar20 + 1;
          uVar25 = local_e8[uVar2 & 0xf];
          uVar23 = local_e8[(ulong)((int)uVar20 + 0xe) & 0xf];
          local_e8[uVar20] =
               local_e8[uVar20] + local_e8[(ulong)((int)uVar20 + 9) & 0xf] +
               ((uVar25 >> 1 | uVar25 << 0x3f) ^ (uVar25 >> 8 | uVar25 << 0x38) ^ uVar25 >> 7) +
               ((uVar23 >> 0x13 | uVar23 << 0x2d) ^ (uVar23 >> 0x3d | uVar23 << 3) ^ uVar23 >> 6);
          uVar20 = uVar2;
        } while (uVar2 != 0x10);
      }
      plVar1 = &DAT_00178000 + uVar6;
      uVar6 = uVar6 + 1;
      lVar5 = (uVar22 & uVar19) + uVar16 + (uVar21 & (uVar19 ^ 0xffffffffffffffff)) + *plVar1 +
              uVar18 + ((uVar19 >> 0xe | uVar19 << 0x32) ^ (uVar19 >> 0x12 | uVar19 << 0x2e) ^
                       (uVar19 >> 0x29 | uVar19 << 0x17));
      uVar18 = ((uVar24 >> 0x1c | uVar24 << 0x24) ^ (uVar24 >> 0x22 | uVar24 << 0x1e) ^
               (uVar24 >> 0x27 | uVar24 << 0x19)) + ((uVar17 ^ uVar26) & uVar24 ^ uVar17 & uVar26) +
               lVar5;
      uVar20 = uVar14 + lVar5;
      uVar14 = uVar17;
      uVar16 = uVar21;
      uVar2 = uVar26;
      uVar23 = uVar22;
    } while (uVar6 != 0x50);
    uVar13 = uVar18 + uVar13;
    uVar12 = uVar24 + uVar12;
    uVar11 = uVar26 + uVar11;
    uVar10 = uVar17 + uVar10;
    uVar9 = uVar20 + uVar9;
    uVar8 = uVar19 + uVar8;
    uVar7 = uVar22 + uVar7;
    uVar15 = uVar21 + uVar15;
    param_2 = param_2 + 0x80;
  }
  uVar3 = ((uint)uVar13 & 0xff00ff00) >> 8 | ((uint)uVar13 & 0xff00ff) << 8;
  *(uint *)((long)param_1 + 4) = uVar3 >> 0x10 | uVar3 << 0x10;
  *(char *)((long)param_1 + 3) = (char)(uVar13 >> 0x20);
  *(char *)((long)param_1 + 2) = (char)(uVar13 >> 0x28);
  *(char *)param_1 = (char)(uVar13 >> 0x38);
  *(char *)((long)param_1 + 0xd) = (char)(uVar12 >> 0x10);
  *(char *)((long)param_1 + 0xe) = (char)(uVar12 >> 8);
  *(char *)((long)param_1 + 0xf) = (char)uVar12;
  *(char *)((long)param_1 + 0xc) = (char)(uVar12 >> 0x18);
  *(char *)((long)param_1 + 0xb) = (char)(uVar12 >> 0x20);
  *(char *)((long)param_1 + 10) = (char)(uVar12 >> 0x28);
  *(char *)(param_1 + 1) = (char)(uVar12 >> 0x38);
  *(char *)((long)param_1 + 0x15) = (char)(uVar11 >> 0x10);
  *(char *)((long)param_1 + 0x16) = (char)(uVar11 >> 8);
  *(char *)((long)param_1 + 0x17) = (char)uVar11;
  *(char *)((long)param_1 + 0x14) = (char)(uVar11 >> 0x18);
  *(char *)((long)param_1 + 0x13) = (char)(uVar11 >> 0x20);
  *(char *)((long)param_1 + 0x12) = (char)(uVar11 >> 0x28);
  *(char *)(param_1 + 2) = (char)(uVar11 >> 0x38);
  *(char *)((long)param_1 + 0x1d) = (char)(uVar10 >> 0x10);
  *(char *)((long)param_1 + 0x1e) = (char)(uVar10 >> 8);
  *(char *)((long)param_1 + 0x1f) = (char)uVar10;
  *(char *)((long)param_1 + 0x1c) = (char)(uVar10 >> 0x18);
  *(char *)((long)param_1 + 0x1b) = (char)(uVar10 >> 0x20);
  *(char *)((long)param_1 + 0x1a) = (char)(uVar10 >> 0x28);
  *(char *)(param_1 + 3) = (char)(uVar10 >> 0x38);
  *(char *)((long)param_1 + 0x25) = (char)(uVar9 >> 0x10);
  *(char *)((long)param_1 + 0x26) = (char)(uVar9 >> 8);
  *(char *)((long)param_1 + 0x27) = (char)uVar9;
  *(char *)((long)param_1 + 0x24) = (char)(uVar9 >> 0x18);
  *(char *)((long)param_1 + 0x23) = (char)(uVar9 >> 0x20);
  *(char *)((long)param_1 + 0x22) = (char)(uVar9 >> 0x28);
  *(char *)(param_1 + 4) = (char)(uVar9 >> 0x38);
  *(char *)((long)param_1 + 0x2d) = (char)(uVar8 >> 0x10);
  *(char *)((long)param_1 + 0x2e) = (char)(uVar8 >> 8);
  *(char *)((long)param_1 + 0x2f) = (char)uVar8;
  *(char *)((long)param_1 + 0x2c) = (char)(uVar8 >> 0x18);
  *(char *)((long)param_1 + 0x2b) = (char)(uVar8 >> 0x20);
  *(char *)((long)param_1 + 0x2a) = (char)(uVar8 >> 0x28);
  *(char *)(param_1 + 5) = (char)(uVar8 >> 0x38);
  *(char *)((long)param_1 + 0x35) = (char)(uVar7 >> 0x10);
  *(char *)((long)param_1 + 0x36) = (char)(uVar7 >> 8);
  *(char *)((long)param_1 + 0x37) = (char)uVar7;
  *(char *)((long)param_1 + 0x34) = (char)(uVar7 >> 0x18);
  *(char *)((long)param_1 + 0x33) = (char)(uVar7 >> 0x20);
  *(char *)((long)param_1 + 0x32) = (char)(uVar7 >> 0x28);
  *(char *)(param_1 + 6) = (char)(uVar7 >> 0x38);
  *(char *)((long)param_1 + 0x3d) = (char)(uVar15 >> 0x10);
  *(char *)((long)param_1 + 0x3e) = (char)(uVar15 >> 8);
  *(char *)((long)param_1 + 0x3b) = (char)(uVar15 >> 0x20);
  *(char *)((long)param_1 + 0x3c) = (char)(uVar15 >> 0x18);
  *(char *)((long)param_1 + 1) = (char)(uVar13 >> 0x30);
  *(char *)((long)param_1 + 9) = (char)(uVar12 >> 0x30);
  *(char *)((long)param_1 + 0x11) = (char)(uVar11 >> 0x30);
  *(char *)((long)param_1 + 0x19) = (char)(uVar10 >> 0x30);
  *(char *)((long)param_1 + 0x21) = (char)(uVar9 >> 0x30);
  *(char *)((long)param_1 + 0x29) = (char)(uVar8 >> 0x30);
  *(char *)((long)param_1 + 0x31) = (char)(uVar7 >> 0x30);
  *(char *)((long)param_1 + 0x3f) = (char)uVar15;
  *(char *)((long)param_1 + 0x3a) = (char)(uVar15 >> 0x28);
  *(char *)((long)param_1 + 0x39) = (char)(uVar15 >> 0x30);
  *(char *)(param_1 + 7) = (char)(uVar15 >> 0x38);
  if (*(long *)(lVar4 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


/* ELF VA 0x001ff21c | FUN_002ff21c */

void FUN_002ff21c(long param_1,long param_2,byte param_3)

{
  ulong *puVar1;
  ulong *puVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  
  lVar4 = 0;
  uVar3 = -(ulong)param_3;
  do {
    puVar1 = (ulong *)(param_1 + 0x78 + lVar4);
    puVar2 = (ulong *)(param_2 + 0x40 + lVar4);
    lVar4 = lVar4 + 0x80;
    uVar5 = (puVar2[-8] ^ puVar1[-0xf]) & uVar3;
    puVar1[-0xf] = uVar5 ^ puVar1[-0xf];
    puVar2[-8] = puVar2[-8] ^ uVar5;
    uVar5 = (puVar2[-7] ^ puVar1[-0xe]) & uVar3;
    puVar1[-0xe] = uVar5 ^ puVar1[-0xe];
    puVar2[-7] = puVar2[-7] ^ uVar5;
    uVar5 = (puVar2[-6] ^ puVar1[-0xd]) & uVar3;
    puVar1[-0xd] = uVar5 ^ puVar1[-0xd];
    puVar2[-6] = puVar2[-6] ^ uVar5;
    uVar5 = (puVar2[-5] ^ puVar1[-0xc]) & uVar3;
    puVar1[-0xc] = uVar5 ^ puVar1[-0xc];
    puVar2[-5] = puVar2[-5] ^ uVar5;
    uVar5 = (puVar2[-4] ^ puVar1[-0xb]) & uVar3;
    puVar1[-0xb] = uVar5 ^ puVar1[-0xb];
    puVar2[-4] = puVar2[-4] ^ uVar5;
    uVar5 = (puVar2[-3] ^ puVar1[-10]) & uVar3;
    puVar1[-10] = uVar5 ^ puVar1[-10];
    puVar2[-3] = puVar2[-3] ^ uVar5;
    uVar5 = (puVar2[-2] ^ puVar1[-9]) & uVar3;
    puVar1[-9] = uVar5 ^ puVar1[-9];
    puVar2[-2] = puVar2[-2] ^ uVar5;
    uVar5 = (puVar2[-1] ^ puVar1[-8]) & uVar3;
    puVar1[-8] = uVar5 ^ puVar1[-8];
    puVar2[-1] = puVar2[-1] ^ uVar5;
    uVar5 = (*puVar2 ^ puVar1[-7]) & uVar3;
    puVar1[-7] = uVar5 ^ puVar1[-7];
    *puVar2 = *puVar2 ^ uVar5;
    uVar5 = (puVar2[1] ^ puVar1[-6]) & uVar3;
    puVar1[-6] = uVar5 ^ puVar1[-6];
    puVar2[1] = puVar2[1] ^ uVar5;
    uVar5 = (puVar2[2] ^ puVar1[-5]) & uVar3;
    puVar1[-5] = uVar5 ^ puVar1[-5];
    puVar2[2] = puVar2[2] ^ uVar5;
    uVar5 = (puVar2[3] ^ puVar1[-4]) & uVar3;
    puVar1[-4] = uVar5 ^ puVar1[-4];
    puVar2[3] = puVar2[3] ^ uVar5;
    uVar5 = (puVar2[4] ^ puVar1[-3]) & uVar3;
    puVar1[-3] = uVar5 ^ puVar1[-3];
    puVar2[4] = puVar2[4] ^ uVar5;
    uVar5 = (puVar2[5] ^ puVar1[-2]) & uVar3;
    puVar1[-2] = uVar5 ^ puVar1[-2];
    puVar2[5] = puVar2[5] ^ uVar5;
    uVar5 = (puVar2[6] ^ puVar1[-1]) & uVar3;
    puVar1[-1] = uVar5 ^ puVar1[-1];
    puVar2[6] = puVar2[6] ^ uVar5;
    uVar5 = (puVar2[7] ^ *puVar1) & uVar3;
    *puVar1 = uVar5 ^ *puVar1;
    puVar2[7] = puVar2[7] ^ uVar5;
  } while (lVar4 != 0x200);
  return;
}


/* ELF VA 0x001ff450 | FUN_002ff450 */

void FUN_002ff450(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_00826250(param_1 + 0x20);
  FUN_00826250(param_1 + 0x38,param_3);
  FUN_00826250(param_1 + 0x50,param_4);
  return;
}


/* ELF VA 0x001ff4a0 | FUN_002ff4a0 */

void FUN_002ff4a0(long param_1,undefined8 *param_2)

{
  byte bVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uVar4;
  void *local_60;
  void *local_58;
  undefined8 local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  param_2[1] = 0;
  *param_2 = 0;
  param_2[3] = 0;
  param_2[2] = 0;
  bVar1 = *(byte *)(param_1 + 8);
  uVar3 = (ulong)(bVar1 >> 1);
  if ((bVar1 & 1) != 0) {
    uVar3 = *(ulong *)(param_1 + 0x10);
  }
  if (uVar3 != 0) {
    bVar1 = *(byte *)(param_1 + 0x20);
    uVar3 = (ulong)(bVar1 >> 1);
    if ((bVar1 & 1) != 0) {
      uVar3 = *(ulong *)(param_1 + 0x28);
    }
    if (uVar3 != 0) {
      bVar1 = *(byte *)(param_1 + 0x38);
      uVar3 = (ulong)(bVar1 >> 1);
      if ((bVar1 & 1) != 0) {
        uVar3 = *(ulong *)(param_1 + 0x40);
      }
      if ((((uVar3 != 0) && (uVar3 = FUN_002ff760(param_1 + 0x68), (uVar3 & 1) == 0)) &&
          (uVar3 = FUN_002ff760(param_1 + 0x88), (uVar3 & 1) == 0)) &&
         (((uVar3 = FUN_002ff760(param_1 + 0xa8), (uVar3 & 1) == 0 &&
           (uVar3 = FUN_002ff760(param_1 + 200), (uVar3 & 1) == 0)) &&
          ((uVar3 = FUN_002ff760(param_1 + 0xe8), (uVar3 & 1) == 0 &&
           (uVar3 = FUN_002ff760(param_1 + 0x108), (uVar3 & 1) == 0)))))) {
        local_60 = (void *)0x0;
        local_58 = (void *)0x0;
        local_50 = 0;
        FUN_002cb0d0(&local_60,0x4f9);
        FUN_002e14cc(&local_60,local_58,&DAT_00178500,&DAT_00178504,4);
        FUN_002ff784(&local_60,param_1 + 1);
        FUN_002ff938(&local_60,*(undefined4 *)(param_1 + 4));
        FUN_002fff08(&local_60,(byte *)(param_1 + 8));
        FUN_002fff08(&local_60,(byte *)(param_1 + 0x20));
        FUN_002fff08(&local_60,(byte *)(param_1 + 0x38));
        FUN_002fff08(&local_60,param_1 + 0x50);
        FUN_002e14cc(&local_60,local_58,param_1 + 0x68,param_1 + 0x88,0x20);
        FUN_002e14cc(&local_60,local_58,param_1 + 0x88,param_1 + 0xa8,0x20);
        FUN_002e14cc(&local_60,local_58,param_1 + 0xa8,param_1 + 200,0x20);
        FUN_002e14cc(&local_60,local_58,param_1 + 200,param_1 + 0xe8,0x20);
        FUN_002e14cc(&local_60,local_58,param_1 + 0xe8,param_1 + 0x108,0x20);
        FUN_002e14cc(&local_60,local_58,param_1 + 0x108,param_1 + 0x128,0x20);
        FUN_002e14cc(&local_60,local_58,param_1 + 0x128,(undefined4 *)(param_1 + 0x148),0x20);
        FUN_002ff938(&local_60,*(undefined4 *)(param_1 + 0x148));
        FUN_002ff938(&local_60,*(undefined4 *)(param_1 + 0x14c));
        FUN_002ff938(&local_60,*(undefined4 *)(param_1 + 0x150));
        FUN_002ff938(&local_60,*(undefined4 *)(param_1 + 0x154));
        FUN_0032e6b8(local_60,(long)local_58 - (long)local_60,param_2);
        if (local_60 != (void *)0x0) {
          local_58 = local_60;
          free(local_60);
        }
        uVar4 = 1;
        if (*(long *)(lVar2 + 0x28) == local_48) {
          return;
        }
        goto LAB_002ff72c;
      }
    }
  }
  uVar4 = 0;
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
LAB_002ff72c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar4);
}


/* ELF VA 0x001ff760 | FUN_002ff760 */

byte FUN_002ff760(undefined8 *param_1)

{
  undefined1 auVar1 [16];
  undefined8 uVar2;
  undefined8 uVar3;
  byte bVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  uVar3 = param_1[1];
  uVar2 = *param_1;
  uVar6 = param_1[3];
  uVar5 = param_1[2];
  auVar1[1] = -((char)((ulong)uVar2 >> 8) != '\0' || (char)((ulong)uVar5 >> 8) != '\0');
  auVar1[0] = -((char)uVar2 != '\0' || (char)uVar5 != '\0');
  auVar1[2] = -((char)((ulong)uVar2 >> 0x10) != '\0' || (char)((ulong)uVar5 >> 0x10) != '\0');
  auVar1[3] = -((char)((ulong)uVar2 >> 0x18) != '\0' || (char)((ulong)uVar5 >> 0x18) != '\0');
  auVar1[4] = -((char)((ulong)uVar2 >> 0x20) != '\0' || (char)((ulong)uVar5 >> 0x20) != '\0');
  auVar1[5] = -((char)((ulong)uVar2 >> 0x28) != '\0' || (char)((ulong)uVar5 >> 0x28) != '\0');
  auVar1[6] = -((char)((ulong)uVar2 >> 0x30) != '\0' || (char)((ulong)uVar5 >> 0x30) != '\0');
  auVar1[7] = -((char)((ulong)uVar2 >> 0x38) != '\0' || (char)((ulong)uVar5 >> 0x38) != '\0');
  auVar1[8] = -((char)uVar3 != '\0' || (char)uVar6 != '\0');
  auVar1[9] = -((char)((ulong)uVar3 >> 8) != '\0' || (char)((ulong)uVar6 >> 8) != '\0');
  auVar1[10] = -((char)((ulong)uVar3 >> 0x10) != '\0' || (char)((ulong)uVar6 >> 0x10) != '\0');
  auVar1[0xb] = -((char)((ulong)uVar3 >> 0x18) != '\0' || (char)((ulong)uVar6 >> 0x18) != '\0');
  auVar1[0xc] = -((char)((ulong)uVar3 >> 0x20) != '\0' || (char)((ulong)uVar6 >> 0x20) != '\0');
  auVar1[0xd] = -((char)((ulong)uVar3 >> 0x28) != '\0' || (char)((ulong)uVar6 >> 0x28) != '\0');
  auVar1[0xe] = -((char)((ulong)uVar3 >> 0x30) != '\0' || (char)((ulong)uVar6 >> 0x30) != '\0');
  auVar1[0xf] = -((char)((ulong)uVar3 >> 0x38) != '\0' || (char)((ulong)uVar6 >> 0x38) != '\0');
  bVar4 = NEON_umaxv(auVar1,1);
  return (bVar4 ^ 0xff) & 1;
}


/* ELF VA 0x001ff784 | FUN_002ff784 */

void FUN_002ff784(ulong *param_1,undefined1 *param_2)

{
  undefined8 *puVar1;
  ulong uVar2;
  ulong uVar3;
  undefined1 *puVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined1 *puVar10;
  undefined1 *__ptr;
  undefined1 *puVar11;
  ulong uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  
  __ptr = (undefined1 *)param_1[1];
  if (__ptr < (undefined1 *)param_1[2]) {
    puVar10 = __ptr + 1;
    *__ptr = *param_2;
    goto LAB_002ff910;
  }
  puVar11 = (undefined1 *)*param_1;
  uVar12 = (long)__ptr - (long)puVar11;
  uVar2 = uVar12 + 1;
  if ((long)uVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_002e1774(param_1);
  }
  uVar3 = (long)param_1[2] - (long)puVar11;
  uVar5 = uVar3 * 2;
  if (uVar5 < uVar2 || uVar5 - uVar2 == 0) {
    uVar5 = uVar2;
  }
  if (0x3ffffffffffffffe < uVar3) {
    uVar5 = 0x7fffffffffffffff;
  }
  if (uVar5 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_0086ab34(uVar5);
  }
  puVar4 = (undefined1 *)(uVar2 + uVar12);
  puVar10 = puVar4 + 1;
  *puVar4 = *param_2;
  if (__ptr == puVar11) {
    *param_1 = (ulong)puVar4;
    param_1[1] = (ulong)puVar10;
    param_1[2] = uVar2 + uVar5;
  }
  else {
    if ((uVar12 < 8) || ((long)puVar11 - uVar2 < 0x20)) {
LAB_002ff8e8:
      do {
        puVar4 = puVar4 + -1;
        __ptr = __ptr + -1;
        *puVar4 = *__ptr;
      } while (__ptr != puVar11);
    }
    else if (uVar12 < 0x20) {
      uVar6 = 0;
LAB_002ff8a0:
      uVar3 = uVar12 & 0xfffffffffffffff8;
      puVar9 = (undefined8 *)(__ptr + (-8 - uVar6));
      __ptr = __ptr + -uVar3;
      puVar4 = puVar4 + -uVar3;
      lVar7 = uVar6 - uVar3;
      puVar8 = (undefined8 *)((long)puVar9 + (uVar2 - (long)puVar11));
      do {
        lVar7 = lVar7 + 8;
        *puVar8 = *puVar9;
        puVar9 = puVar9 + -1;
        puVar8 = puVar8 + -1;
      } while (lVar7 != 0);
      if (uVar12 != uVar3) goto LAB_002ff8e8;
    }
    else {
      puVar8 = (undefined8 *)(__ptr + -0x10);
      uVar6 = uVar12 & 0xffffffffffffffe0;
      puVar9 = (undefined8 *)((long)puVar8 + (uVar2 - (long)puVar11));
      uVar3 = uVar6;
      do {
        puVar1 = puVar8 + -1;
        uVar15 = puVar8[-2];
        uVar14 = puVar8[1];
        uVar13 = *puVar8;
        uVar3 = uVar3 - 0x20;
        puVar8 = puVar8 + -4;
        puVar9[-1] = *puVar1;
        puVar9[-2] = uVar15;
        puVar9[1] = uVar14;
        *puVar9 = uVar13;
        puVar9 = puVar9 + -4;
      } while (uVar3 != 0);
      if (uVar12 != uVar6) {
        if ((uVar12 & 0x18) == 0) {
          puVar4 = puVar4 + -uVar6;
          __ptr = __ptr + -uVar6;
          goto LAB_002ff8e8;
        }
        goto LAB_002ff8a0;
      }
    }
    __ptr = (undefined1 *)*param_1;
    *param_1 = uVar2;
    param_1[1] = (ulong)puVar10;
    param_1[2] = uVar2 + uVar5;
  }
  if (__ptr != (undefined1 *)0x0) {
    free(__ptr);
  }
LAB_002ff910:
  param_1[1] = (ulong)puVar10;
  return;
}


/* ELF VA 0x001ff938 | FUN_002ff938 */

void FUN_002ff938(ulong *param_1,undefined4 param_2)

{
  undefined1 uVar1;
  undefined8 *puVar2;
  ulong uVar3;
  ulong uVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  ulong uVar7;
  ulong uVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  long lVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  undefined1 *puVar14;
  undefined1 *puVar15;
  undefined1 *puVar16;
  undefined1 *puVar17;
  ulong uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  
  puVar16 = (undefined1 *)param_1[1];
  uVar1 = (undefined1)((uint)param_2 >> 0x18);
  if (puVar16 < (undefined1 *)param_1[2]) {
    puVar14 = puVar16 + 1;
    *puVar16 = uVar1;
  }
  else {
    puVar17 = (undefined1 *)*param_1;
    uVar18 = (long)puVar16 - (long)puVar17;
    uVar4 = uVar18 + 1;
    if ((long)uVar4 < 0) goto LAB_002fff00;
    uVar3 = (long)param_1[2] - (long)puVar17;
    uVar7 = uVar3 * 2;
    if (uVar7 < uVar4 || uVar7 - uVar4 == 0) {
      uVar7 = uVar4;
    }
    if (0x3ffffffffffffffe < uVar3) {
      uVar7 = 0x7fffffffffffffff;
    }
    if (uVar7 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = FUN_0086ab34(uVar7);
    }
    puVar15 = (undefined1 *)(uVar4 + uVar18);
    puVar14 = puVar15 + 1;
    *puVar15 = uVar1;
    if (puVar16 == puVar17) {
      *param_1 = (ulong)puVar15;
      param_1[1] = (ulong)puVar14;
      param_1[2] = uVar4 + uVar7;
    }
    else {
      if ((uVar18 < 8) || ((long)puVar17 - uVar4 < 0x20)) {
LAB_002ffa98:
        do {
          puVar15 = puVar15 + -1;
          puVar16 = puVar16 + -1;
          *puVar15 = *puVar16;
        } while (puVar16 != puVar17);
      }
      else if (uVar18 < 0x20) {
        uVar8 = 0;
LAB_002ffa50:
        uVar3 = uVar18 & 0xfffffffffffffff8;
        puVar13 = (undefined8 *)(puVar16 + (-8 - uVar8));
        puVar16 = puVar16 + -uVar3;
        puVar15 = puVar15 + -uVar3;
        lVar11 = uVar8 - uVar3;
        puVar12 = (undefined8 *)((long)puVar13 + (uVar4 - (long)puVar17));
        do {
          lVar11 = lVar11 + 8;
          *puVar12 = *puVar13;
          puVar13 = puVar13 + -1;
          puVar12 = puVar12 + -1;
        } while (lVar11 != 0);
        if (uVar18 != uVar3) goto LAB_002ffa98;
      }
      else {
        puVar12 = (undefined8 *)(puVar16 + -0x10);
        uVar8 = uVar18 & 0xffffffffffffffe0;
        puVar13 = (undefined8 *)((long)puVar12 + (uVar4 - (long)puVar17));
        uVar3 = uVar8;
        do {
          puVar2 = puVar12 + -1;
          uVar21 = puVar12[-2];
          uVar20 = puVar12[1];
          uVar19 = *puVar12;
          uVar3 = uVar3 - 0x20;
          puVar12 = puVar12 + -4;
          puVar13[-1] = *puVar2;
          puVar13[-2] = uVar21;
          puVar13[1] = uVar20;
          *puVar13 = uVar19;
          puVar13 = puVar13 + -4;
        } while (uVar3 != 0);
        if (uVar18 != uVar8) {
          if ((uVar18 & 0x18) == 0) {
            puVar15 = puVar15 + -uVar8;
            puVar16 = puVar16 + -uVar8;
            goto LAB_002ffa98;
          }
          goto LAB_002ffa50;
        }
      }
      puVar16 = (undefined1 *)*param_1;
      *param_1 = uVar4;
      param_1[1] = (ulong)puVar14;
      param_1[2] = uVar4 + uVar7;
    }
    if (puVar16 != (undefined1 *)0x0) {
      free(puVar16);
    }
  }
  param_1[1] = (ulong)puVar14;
  uVar1 = (undefined1)((uint)param_2 >> 0x10);
  if (puVar14 < (undefined1 *)param_1[2]) {
    puVar15 = puVar14 + 1;
    *puVar14 = uVar1;
  }
  else {
    puVar16 = (undefined1 *)*param_1;
    uVar18 = (long)puVar14 - (long)puVar16;
    uVar4 = uVar18 + 1;
    if ((long)uVar4 < 0) goto LAB_002fff00;
    uVar3 = (long)param_1[2] - (long)puVar16;
    uVar7 = uVar3 * 2;
    if (uVar7 < uVar4 || uVar7 - uVar4 == 0) {
      uVar7 = uVar4;
    }
    if (0x3ffffffffffffffe < uVar3) {
      uVar7 = 0x7fffffffffffffff;
    }
    if (uVar7 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = FUN_0086ab34(uVar7);
    }
    puVar17 = (undefined1 *)(uVar4 + uVar18);
    puVar15 = puVar17 + 1;
    *puVar17 = uVar1;
    if (puVar14 == puVar16) {
      *param_1 = (ulong)puVar17;
      param_1[1] = (ulong)puVar15;
      param_1[2] = uVar4 + uVar7;
    }
    else {
      if ((uVar18 < 8) || ((long)puVar16 - uVar4 < 0x20)) {
LAB_002ffbf4:
        do {
          puVar17 = puVar17 + -1;
          puVar14 = puVar14 + -1;
          *puVar17 = *puVar14;
        } while (puVar14 != puVar16);
      }
      else if (uVar18 < 0x20) {
        uVar8 = 0;
LAB_002ffbac:
        uVar3 = uVar18 & 0xfffffffffffffff8;
        puVar13 = (undefined8 *)(puVar14 + (-8 - uVar8));
        puVar14 = puVar14 + -uVar3;
        puVar17 = puVar17 + -uVar3;
        lVar11 = uVar8 - uVar3;
        puVar12 = (undefined8 *)((long)puVar13 + (uVar4 - (long)puVar16));
        do {
          lVar11 = lVar11 + 8;
          *puVar12 = *puVar13;
          puVar13 = puVar13 + -1;
          puVar12 = puVar12 + -1;
        } while (lVar11 != 0);
        if (uVar18 != uVar3) goto LAB_002ffbf4;
      }
      else {
        puVar12 = (undefined8 *)(puVar14 + -0x10);
        uVar8 = uVar18 & 0xffffffffffffffe0;
        puVar13 = (undefined8 *)((long)puVar12 + (uVar4 - (long)puVar16));
        uVar3 = uVar8;
        do {
          puVar2 = puVar12 + -1;
          uVar21 = puVar12[-2];
          uVar20 = puVar12[1];
          uVar19 = *puVar12;
          uVar3 = uVar3 - 0x20;
          puVar12 = puVar12 + -4;
          puVar13[-1] = *puVar2;
          puVar13[-2] = uVar21;
          puVar13[1] = uVar20;
          *puVar13 = uVar19;
          puVar13 = puVar13 + -4;
        } while (uVar3 != 0);
        if (uVar18 != uVar8) {
          if ((uVar18 & 0x18) == 0) {
            puVar17 = puVar17 + -uVar8;
            puVar14 = puVar14 + -uVar8;
            goto LAB_002ffbf4;
          }
          goto LAB_002ffbac;
        }
      }
      puVar14 = (undefined1 *)*param_1;
      *param_1 = uVar4;
      param_1[1] = (ulong)puVar15;
      param_1[2] = uVar4 + uVar7;
      if (puVar14 == (undefined1 *)0x0) goto LAB_002ffc1c;
    }
    free(puVar14);
  }
LAB_002ffc1c:
  param_1[1] = (ulong)puVar15;
  uVar1 = (undefined1)((uint)param_2 >> 8);
  if (puVar15 < (undefined1 *)param_1[2]) {
    puVar14 = puVar15 + 1;
    *puVar15 = uVar1;
  }
  else {
    puVar16 = (undefined1 *)*param_1;
    uVar18 = (long)puVar15 - (long)puVar16;
    uVar4 = uVar18 + 1;
    if ((long)uVar4 < 0) goto LAB_002fff00;
    uVar3 = (long)param_1[2] - (long)puVar16;
    uVar7 = uVar3 * 2;
    if (uVar7 < uVar4 || uVar7 - uVar4 == 0) {
      uVar7 = uVar4;
    }
    if (0x3ffffffffffffffe < uVar3) {
      uVar7 = 0x7fffffffffffffff;
    }
    if (uVar7 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = FUN_0086ab34(uVar7);
    }
    puVar17 = (undefined1 *)(uVar4 + uVar18);
    puVar14 = puVar17 + 1;
    *puVar17 = uVar1;
    if (puVar15 == puVar16) {
      *param_1 = (ulong)puVar17;
      param_1[1] = (ulong)puVar14;
      param_1[2] = uVar4 + uVar7;
    }
    else {
      if ((uVar18 < 8) || ((long)puVar16 - uVar4 < 0x20)) {
LAB_002ffd50:
        do {
          puVar17 = puVar17 + -1;
          puVar15 = puVar15 + -1;
          *puVar17 = *puVar15;
        } while (puVar15 != puVar16);
      }
      else if (uVar18 < 0x20) {
        uVar8 = 0;
LAB_002ffd08:
        uVar3 = uVar18 & 0xfffffffffffffff8;
        puVar13 = (undefined8 *)(puVar15 + (-8 - uVar8));
        puVar15 = puVar15 + -uVar3;
        puVar17 = puVar17 + -uVar3;
        lVar11 = uVar8 - uVar3;
        puVar12 = (undefined8 *)((long)puVar13 + (uVar4 - (long)puVar16));
        do {
          lVar11 = lVar11 + 8;
          *puVar12 = *puVar13;
          puVar13 = puVar13 + -1;
          puVar12 = puVar12 + -1;
        } while (lVar11 != 0);
        if (uVar18 != uVar3) goto LAB_002ffd50;
      }
      else {
        puVar12 = (undefined8 *)(puVar15 + -0x10);
        uVar8 = uVar18 & 0xffffffffffffffe0;
        puVar13 = (undefined8 *)((long)puVar12 + (uVar4 - (long)puVar16));
        uVar3 = uVar8;
        do {
          puVar2 = puVar12 + -1;
          uVar21 = puVar12[-2];
          uVar20 = puVar12[1];
          uVar19 = *puVar12;
          uVar3 = uVar3 - 0x20;
          puVar12 = puVar12 + -4;
          puVar13[-1] = *puVar2;
          puVar13[-2] = uVar21;
          puVar13[1] = uVar20;
          *puVar13 = uVar19;
          puVar13 = puVar13 + -4;
        } while (uVar3 != 0);
        if (uVar18 != uVar8) {
          if ((uVar18 & 0x18) == 0) {
            puVar17 = puVar17 + -uVar8;
            puVar15 = puVar15 + -uVar8;
            goto LAB_002ffd50;
          }
          goto LAB_002ffd08;
        }
      }
      puVar15 = (undefined1 *)*param_1;
      *param_1 = uVar4;
      param_1[1] = (ulong)puVar14;
      param_1[2] = uVar4 + uVar7;
      if (puVar15 == (undefined1 *)0x0) goto LAB_002ffd78;
    }
    free(puVar15);
  }
LAB_002ffd78:
  param_1[1] = (ulong)puVar14;
  uVar1 = (undefined1)param_2;
  if (puVar14 < (undefined1 *)param_1[2]) {
    puVar16 = puVar14 + 1;
    *puVar14 = uVar1;
    goto LAB_002ffee0;
  }
  puVar17 = (undefined1 *)*param_1;
  puVar15 = puVar14 + -(long)puVar17;
  puVar16 = puVar15 + 1;
  if ((long)puVar16 < 0) {
LAB_002fff00:
                    /* WARNING: Subroutine does not return */
    FUN_002e1774(param_1);
  }
  uVar4 = (long)param_1[2] - (long)puVar17;
  puVar9 = (undefined1 *)(uVar4 * 2);
  if (puVar9 < puVar16 || (long)puVar9 - (long)puVar16 == 0) {
    puVar9 = puVar16;
  }
  if (0x3ffffffffffffffe < uVar4) {
    puVar9 = (undefined1 *)0x7fffffffffffffff;
  }
  if (puVar9 == (undefined1 *)0x0) {
    uVar4 = 0;
    puVar16 = puVar15 + 1;
    *puVar15 = uVar1;
    puVar9 = (undefined1 *)0x0;
    puVar5 = (undefined1 *)0x0;
    puVar6 = puVar15;
    if (puVar14 == puVar17) goto LAB_002ffe28;
LAB_002ffde8:
    if ((puVar15 < (undefined1 *)0x8) || ((long)puVar17 - uVar4 < 0x20)) {
LAB_002ffeb8:
      do {
        puVar6 = puVar6 + -1;
        puVar14 = puVar14 + -1;
        *puVar6 = *puVar14;
      } while (puVar14 != puVar17);
    }
    else if (puVar15 < (undefined1 *)0x20) {
      puVar10 = (undefined1 *)0x0;
LAB_002ffe70:
      puVar9 = (undefined1 *)((ulong)puVar15 & 0xfffffffffffffff8);
      puVar13 = (undefined8 *)(puVar14 + (-8 - (long)puVar10));
      puVar14 = puVar14 + -(long)puVar9;
      puVar6 = puVar6 + -(long)puVar9;
      lVar11 = (long)puVar10 - (long)puVar9;
      puVar12 = (undefined8 *)((long)puVar13 + (uVar4 - (long)puVar17));
      do {
        lVar11 = lVar11 + 8;
        *puVar12 = *puVar13;
        puVar13 = puVar13 + -1;
        puVar12 = puVar12 + -1;
      } while (lVar11 != 0);
      if (puVar15 != puVar9) goto LAB_002ffeb8;
    }
    else {
      puVar12 = (undefined8 *)(puVar14 + -0x10);
      puVar10 = (undefined1 *)((ulong)puVar15 & 0xffffffffffffffe0);
      puVar13 = (undefined8 *)((long)puVar12 + (uVar4 - (long)puVar17));
      puVar9 = puVar10;
      do {
        puVar2 = puVar12 + -1;
        uVar21 = puVar12[-2];
        uVar20 = puVar12[1];
        uVar19 = *puVar12;
        puVar9 = puVar9 + -0x20;
        puVar12 = puVar12 + -4;
        puVar13[-1] = *puVar2;
        puVar13[-2] = uVar21;
        puVar13[1] = uVar20;
        *puVar13 = uVar19;
        puVar13 = puVar13 + -4;
      } while (puVar9 != (undefined1 *)0x0);
      if (puVar15 != puVar10) {
        if (((ulong)puVar15 & 0x18) == 0) {
          puVar6 = puVar6 + -(long)puVar10;
          puVar14 = puVar14 + -(long)puVar10;
          goto LAB_002ffeb8;
        }
        goto LAB_002ffe70;
      }
    }
    puVar14 = (undefined1 *)*param_1;
    *param_1 = uVar4;
    param_1[1] = (ulong)puVar16;
    param_1[2] = (ulong)puVar5;
    if (puVar14 == (undefined1 *)0x0) goto LAB_002ffee0;
  }
  else {
    uVar4 = FUN_0086ab34(puVar9);
    puVar6 = puVar15 + uVar4;
    puVar9 = puVar9 + uVar4;
    puVar16 = puVar6 + 1;
    *puVar6 = uVar1;
    puVar5 = puVar9;
    if (puVar14 != puVar17) goto LAB_002ffde8;
LAB_002ffe28:
    *param_1 = (ulong)puVar6;
    param_1[1] = (ulong)puVar16;
    param_1[2] = (ulong)puVar9;
  }
  free(puVar14);
LAB_002ffee0:
  param_1[1] = (ulong)puVar16;
  return;
}


/* ELF VA 0x001fff08 | FUN_002fff08 */

void FUN_002fff08(long *param_1,byte *param_2)

{
  byte *pbVar1;
  undefined8 *puVar2;
  long lVar3;
  ulong uVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  long lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined1 *puVar12;
  undefined1 *__ptr;
  undefined1 *puVar13;
  undefined1 *puVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  
  uVar4 = *(ulong *)(param_2 + 8);
  pbVar1 = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    pbVar1 = param_2 + 1;
    uVar4 = (ulong)(*param_2 >> 1);
  }
  if (pbVar1 != (byte *)0x0 && uVar4 != 0) {
    if (0xfe < uVar4) {
      uVar4 = 0xff;
    }
    FUN_002e14cc(param_1,param_1[1],pbVar1,pbVar1 + uVar4);
  }
  __ptr = (undefined1 *)param_1[1];
  if (__ptr < (undefined1 *)param_1[2]) {
    puVar12 = __ptr + 1;
    *__ptr = 0;
    goto LAB_003000d0;
  }
  puVar13 = (undefined1 *)*param_1;
  puVar14 = __ptr + -(long)puVar13;
  puVar12 = puVar14 + 1;
  if ((long)puVar12 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_002e1774(param_1);
  }
  uVar4 = param_1[2] - (long)puVar13;
  puVar7 = (undefined1 *)(uVar4 * 2);
  if (puVar7 < puVar12 || (long)puVar7 - (long)puVar12 == 0) {
    puVar7 = puVar12;
  }
  if (0x3ffffffffffffffe < uVar4) {
    puVar7 = (undefined1 *)0x7fffffffffffffff;
  }
  if (puVar7 == (undefined1 *)0x0) {
    lVar3 = 0;
    puVar12 = puVar14 + 1;
    *puVar14 = 0;
    puVar7 = (undefined1 *)0x0;
    puVar5 = (undefined1 *)0x0;
    puVar6 = puVar14;
    if (__ptr != puVar13) goto LAB_002fffd0;
LAB_00300010:
    *param_1 = (long)puVar6;
    param_1[1] = (long)puVar12;
    param_1[2] = (long)puVar7;
  }
  else {
    lVar3 = FUN_0086ab34(puVar7);
    puVar6 = puVar14 + lVar3;
    puVar7 = puVar7 + lVar3;
    puVar12 = puVar6 + 1;
    *puVar6 = 0;
    puVar5 = puVar7;
    if (__ptr == puVar13) goto LAB_00300010;
LAB_002fffd0:
    if ((puVar14 < (undefined1 *)0x8) || ((ulong)((long)puVar13 - lVar3) < 0x20)) {
LAB_003000a8:
      do {
        puVar6 = puVar6 + -1;
        __ptr = __ptr + -1;
        *puVar6 = *__ptr;
      } while (__ptr != puVar13);
    }
    else if (puVar14 < (undefined1 *)0x20) {
      puVar8 = (undefined1 *)0x0;
LAB_00300060:
      puVar7 = (undefined1 *)((ulong)puVar14 & 0xfffffffffffffff8);
      puVar11 = (undefined8 *)(__ptr + (-8 - (long)puVar8));
      __ptr = __ptr + -(long)puVar7;
      puVar6 = puVar6 + -(long)puVar7;
      lVar9 = (long)puVar8 - (long)puVar7;
      puVar10 = (undefined8 *)((long)puVar11 + (lVar3 - (long)puVar13));
      do {
        lVar9 = lVar9 + 8;
        *puVar10 = *puVar11;
        puVar11 = puVar11 + -1;
        puVar10 = puVar10 + -1;
      } while (lVar9 != 0);
      if (puVar14 != puVar7) goto LAB_003000a8;
    }
    else {
      puVar10 = (undefined8 *)(__ptr + -0x10);
      puVar8 = (undefined1 *)((ulong)puVar14 & 0xffffffffffffffe0);
      puVar11 = (undefined8 *)((long)puVar10 + (lVar3 - (long)puVar13));
      puVar7 = puVar8;
      do {
        puVar2 = puVar10 + -1;
        uVar17 = puVar10[-2];
        uVar16 = puVar10[1];
        uVar15 = *puVar10;
        puVar7 = puVar7 + -0x20;
        puVar10 = puVar10 + -4;
        puVar11[-1] = *puVar2;
        puVar11[-2] = uVar17;
        puVar11[1] = uVar16;
        *puVar11 = uVar15;
        puVar11 = puVar11 + -4;
      } while (puVar7 != (undefined1 *)0x0);
      if (puVar14 != puVar8) {
        if (((ulong)puVar14 & 0x18) == 0) {
          puVar6 = puVar6 + -(long)puVar8;
          __ptr = __ptr + -(long)puVar8;
          goto LAB_003000a8;
        }
        goto LAB_00300060;
      }
    }
    __ptr = (undefined1 *)*param_1;
    *param_1 = lVar3;
    param_1[1] = (long)puVar12;
    param_1[2] = (long)puVar5;
  }
  if (__ptr != (undefined1 *)0x0) {
    free(__ptr);
  }
LAB_003000d0:
  param_1[1] = (long)puVar12;
  return;
}


/* ELF VA 0x002000f4 | FUN_003000f4 */

byte FUN_003000f4(undefined8 *param_1,undefined8 *param_2)

{
  undefined1 auVar1 [16];
  undefined8 uVar2;
  undefined8 uVar3;
  byte bVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  uVar3 = param_2[1];
  uVar2 = *param_2;
  uVar10 = param_2[3];
  uVar9 = param_2[2];
  uVar6 = param_1[1];
  uVar5 = *param_1;
  uVar8 = param_1[3];
  uVar7 = param_1[2];
  auVar1[1] = ~-((char)((ulong)uVar2 >> 8) == (char)((ulong)uVar5 >> 8)) |
              ~-((char)((ulong)uVar9 >> 8) == (char)((ulong)uVar7 >> 8));
  auVar1[0] = ~-((char)uVar2 == (char)uVar5) | ~-((char)uVar9 == (char)uVar7);
  auVar1[2] = ~-((char)((ulong)uVar2 >> 0x10) == (char)((ulong)uVar5 >> 0x10)) |
              ~-((char)((ulong)uVar9 >> 0x10) == (char)((ulong)uVar7 >> 0x10));
  auVar1[3] = ~-((char)((ulong)uVar2 >> 0x18) == (char)((ulong)uVar5 >> 0x18)) |
              ~-((char)((ulong)uVar9 >> 0x18) == (char)((ulong)uVar7 >> 0x18));
  auVar1[4] = ~-((char)((ulong)uVar2 >> 0x20) == (char)((ulong)uVar5 >> 0x20)) |
              ~-((char)((ulong)uVar9 >> 0x20) == (char)((ulong)uVar7 >> 0x20));
  auVar1[5] = ~-((char)((ulong)uVar2 >> 0x28) == (char)((ulong)uVar5 >> 0x28)) |
              ~-((char)((ulong)uVar9 >> 0x28) == (char)((ulong)uVar7 >> 0x28));
  auVar1[6] = ~-((char)((ulong)uVar2 >> 0x30) == (char)((ulong)uVar5 >> 0x30)) |
              ~-((char)((ulong)uVar9 >> 0x30) == (char)((ulong)uVar7 >> 0x30));
  auVar1[7] = ~-((char)((ulong)uVar2 >> 0x38) == (char)((ulong)uVar5 >> 0x38)) |
              ~-((char)((ulong)uVar9 >> 0x38) == (char)((ulong)uVar7 >> 0x38));
  auVar1[8] = ~-((char)uVar3 == (char)uVar6) | ~-((char)uVar10 == (char)uVar8);
  auVar1[9] = ~-((char)((ulong)uVar3 >> 8) == (char)((ulong)uVar6 >> 8)) |
              ~-((char)((ulong)uVar10 >> 8) == (char)((ulong)uVar8 >> 8));
  auVar1[10] = ~-((char)((ulong)uVar3 >> 0x10) == (char)((ulong)uVar6 >> 0x10)) |
               ~-((char)((ulong)uVar10 >> 0x10) == (char)((ulong)uVar8 >> 0x10));
  auVar1[0xb] = ~-((char)((ulong)uVar3 >> 0x18) == (char)((ulong)uVar6 >> 0x18)) |
                ~-((char)((ulong)uVar10 >> 0x18) == (char)((ulong)uVar8 >> 0x18));
  auVar1[0xc] = ~-((char)((ulong)uVar3 >> 0x20) == (char)((ulong)uVar6 >> 0x20)) |
                ~-((char)((ulong)uVar10 >> 0x20) == (char)((ulong)uVar8 >> 0x20));
  auVar1[0xd] = ~-((char)((ulong)uVar3 >> 0x28) == (char)((ulong)uVar6 >> 0x28)) |
                ~-((char)((ulong)uVar10 >> 0x28) == (char)((ulong)uVar8 >> 0x28));
  auVar1[0xe] = ~-((char)((ulong)uVar3 >> 0x30) == (char)((ulong)uVar6 >> 0x30)) |
                ~-((char)((ulong)uVar10 >> 0x30) == (char)((ulong)uVar8 >> 0x30));
  auVar1[0xf] = ~-((char)((ulong)uVar3 >> 0x38) == (char)((ulong)uVar6 >> 0x38)) |
                ~-((char)((ulong)uVar10 >> 0x38) == (char)((ulong)uVar8 >> 0x38));
  bVar4 = NEON_umaxv(auVar1,1);
  return (bVar4 ^ 0xff) & 1;
}


/* ELF VA 0x00200124 | FUN_00300124 */

void FUN_00300124(long *param_1)

{
  long lVar1;
  long *plVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined1 auVar10 [16];
  long **local_60;
  long *local_58;
  char local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if ((((((DAT_00940d78 != (long *)0x0) && (DAT_00940d80 != 0)) && (DAT_00940d88 != 0)) &&
       ((DAT_00940d90 != 0 && (DAT_00940d98 != 0)))) &&
      (((DAT_00940da0 != 0 && ((DAT_00940da8 != 0 && (DAT_00940db0 != 0)))) && (DAT_00940db8 != 0)))
      ) && ((((DAT_00940dc0 != 0 && (DAT_00940dc8 != 0)) && (DAT_00940dd0 != 0)) &&
            (((DAT_00940dd8 != 0 && (DAT_00940de0 != 0)) &&
             ((DAT_00940de8 != 0 && ((DAT_00940df0 != 0 && (DAT_00940df8 != 0)))))))))) {
    bVar3 = DAT_00940d78 == param_1;
    goto LAB_0030060c;
  }
  local_58 = (long *)0x0;
  local_50 = '\0';
  bVar3 = false;
  DAT_00940d78 = param_1;
  if (param_1 == (long *)0x0) goto LAB_0030060c;
  iVar5 = (**(code **)(*param_1 + 0x30))(param_1,&local_58,0x10006);
  if (iVar5 == 0) {
LAB_00300244:
    plVar2 = local_58;
    if (((DAT_00940e08 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_00940e08), iVar5 != 0)) {
      FUN_00305110();
      if (DAT_00941336 != '\0') {
        DAT_00941308 = DAT_00941308 ^ 0x43573ddf47db73c7;
        DAT_00941310 = DAT_00941310 ^ 0x43573ddf47db73c7;
        DAT_00941330 = DAT_00941330 ^ 199;
        DAT_00941331 = DAT_00941331 ^ 0x73;
        DAT_00941332 = DAT_00941332 ^ 0xdb;
        DAT_00941318 = DAT_00941318 ^ 0x43573ddf47db73c7;
        DAT_00941333 = DAT_00941333 ^ 0x47;
        DAT_00941320 = DAT_00941320 ^ 0x43573ddf47db73c7;
        DAT_00941328 = DAT_00941328 ^ 0x43573ddf47db73c7;
        DAT_00941334 = DAT_00941334 ^ 0xdf;
        DAT_00941335 = DAT_00941335 ^ 0x3d;
        DAT_00941336 = '\0';
      }
      DAT_00940e00 = &DAT_00941308;
      FUN_00850a04(&DAT_00940e08);
    }
    lVar6 = (**(code **)(*plVar2 + 0x30))(plVar2,DAT_00940e00);
    plVar2 = local_58;
    if ((local_58 == (long *)0x0) ||
       (cVar4 = (**(code **)(*local_58 + 0x720))(local_58), cVar4 == '\0')) {
      if (lVar6 != 0) {
        DAT_00940d80 = (**(code **)(*local_58 + 0xa8))(local_58,lVar6);
        (**(code **)(*local_58 + 0xb8))(local_58,lVar6);
        plVar2 = local_58;
        if ((local_58 == (long *)0x0) ||
           (cVar4 = (**(code **)(*local_58 + 0x720))(local_58), cVar4 == '\0')) {
          if (DAT_00940d80 != 0) {
            local_60 = &local_58;
            if (((DAT_00940e50 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_00940e50), iVar5 != 0)) {
              FUN_0030575c();
              DAT_00940e48 = FUN_003057e4(&DAT_00940d58);
              FUN_00850a04(&DAT_00940e50);
            }
            uVar8 = DAT_00940e48;
            if (((DAT_00940e68 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_00940e68), iVar5 != 0)) {
              FUN_00305830();
              FUN_003059f0(&DAT_0094126c);
              DAT_00940e60 = &DAT_0094126c;
              FUN_00850a04(&DAT_00940e68);
            }
            uVar7 = FUN_003008d4(&local_60,&DAT_00940d88,uVar8,DAT_00940e60);
            if ((uVar7 & 1) == 0) {
LAB_00300638:
              (**(code **)(*local_58 + 0xb0))(local_58,DAT_00940d80);
              bVar3 = false;
              DAT_00940d80 = 0;
            }
            else {
              if (((DAT_00940e80 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_00940e80), iVar5 != 0)) {
                FUN_00305a2c();
                DAT_00940e78 = FUN_00305ab4(&DAT_00941168);
                FUN_00850a04(&DAT_00940e80);
              }
              uVar8 = DAT_00940e78;
              if ((DAT_00940e98 & 1) == 0) {
                auVar10 = FUN_008508d4(&DAT_00940e98);
                if (auVar10._0_4_ != 0) {
                  FUN_00305b18(auVar10._0_8_,auVar10._8_8_,uVar8);
                  DAT_00940e90 = FUN_00305b9c(&DAT_00941138);
                  FUN_00850a04(&DAT_00940e98);
                }
              }
              uVar7 = FUN_003008d4(&local_60,&DAT_00940d90,uVar8,DAT_00940e90);
              if ((uVar7 & 1) == 0) goto LAB_00300638;
              uVar8 = FUN_00300ae4();
              uVar9 = FUN_00300b80();
              uVar7 = FUN_003008d4(&local_60,&DAT_00940d98,uVar8,uVar9);
              if ((uVar7 & 1) == 0) goto LAB_00300638;
              uVar8 = FUN_00300c1c();
              uVar9 = FUN_00300cb8();
              uVar7 = FUN_003008d4(&local_60,&DAT_00940da0,uVar8,uVar9);
              if ((uVar7 & 1) == 0) goto LAB_00300638;
              uVar8 = FUN_00300d54();
              uVar9 = FUN_00300df0();
              uVar7 = FUN_003008d4(&local_60,&DAT_00940da8,uVar8,uVar9);
              if ((uVar7 & 1) == 0) goto LAB_00300638;
              uVar8 = FUN_00300e8c();
              uVar9 = FUN_00300f28();
              uVar7 = FUN_003008d4(&local_60,&DAT_00940db0,uVar8,uVar9);
              if ((uVar7 & 1) == 0) goto LAB_00300638;
              uVar8 = FUN_00300fc4();
              uVar9 = FUN_00301060();
              uVar7 = FUN_003008d4(&local_60,&DAT_00940db8,uVar8,uVar9);
              if ((uVar7 & 1) == 0) goto LAB_00300638;
              uVar8 = FUN_003010fc();
              uVar9 = FUN_00301198();
              uVar7 = FUN_003008d4(&local_60,&DAT_00940dc0,uVar8,uVar9);
              if ((uVar7 & 1) == 0) goto LAB_00300638;
              uVar8 = FUN_00301234();
              uVar9 = FUN_003012d0();
              uVar7 = FUN_003008d4(&local_60,&DAT_00940dc8,uVar8,uVar9);
              if ((uVar7 & 1) == 0) goto LAB_00300638;
              uVar8 = FUN_0030136c();
              uVar9 = FUN_00301408();
              uVar7 = FUN_003008d4(&local_60,&DAT_00940dd0,uVar8,uVar9);
              if ((uVar7 & 1) == 0) goto LAB_00300638;
              uVar8 = FUN_003014a4();
              uVar9 = FUN_00301540();
              uVar7 = FUN_003008d4(&local_60,&DAT_00940dd8,uVar8,uVar9);
              if ((uVar7 & 1) == 0) goto LAB_00300638;
              uVar8 = FUN_003015dc();
              uVar9 = FUN_00301678();
              uVar7 = FUN_003008d4(&local_60,&DAT_00940de0,uVar8,uVar9);
              if ((uVar7 & 1) == 0) goto LAB_00300638;
              uVar8 = FUN_00301714();
              uVar9 = FUN_003017b0();
              uVar7 = FUN_003008d4(&local_60,&DAT_00940de8,uVar8,uVar9);
              if ((uVar7 & 1) == 0) goto LAB_00300638;
              uVar8 = FUN_0030184c();
              uVar9 = FUN_003018e8();
              uVar7 = FUN_003008d4(&local_60,&DAT_00940df0,uVar8,uVar9);
              if ((uVar7 & 1) == 0) goto LAB_00300638;
              uVar8 = FUN_00301984();
              uVar9 = FUN_00301a20();
              uVar7 = FUN_003008d4(&local_60,&DAT_00940df8,uVar8,uVar9);
              if ((uVar7 & 1) == 0) goto LAB_00300638;
              bVar3 = true;
            }
            if ((local_50 != '\0') && (DAT_00940d78 != (long *)0x0)) {
              (**(code **)(*DAT_00940d78 + 0x28))(DAT_00940d78);
            }
            goto LAB_0030060c;
          }
        }
        else {
          (**(code **)(*plVar2 + 0x88))(plVar2);
          if (DAT_00940d80 != 0) {
            (**(code **)(*local_58 + 0xb0))();
          }
        }
        DAT_00940d80 = 0;
      }
    }
    else {
      (**(code **)(*plVar2 + 0x88))(plVar2);
    }
    bVar3 = false;
    if ((local_50 == '\0') || (bVar3 = false, DAT_00940d78 == (long *)0x0)) goto LAB_0030060c;
    (**(code **)(*DAT_00940d78 + 0x28))(DAT_00940d78);
  }
  else if ((iVar5 == -2) &&
          (iVar5 = (**(code **)(*DAT_00940d78 + 0x20))(DAT_00940d78,&local_58,0), iVar5 == 0)) {
    local_50 = '\x01';
    goto LAB_00300244;
  }
  bVar3 = false;
LAB_0030060c:
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(bVar3);
  }
  return;
}


/* ELF VA 0x002008d4 | FUN_003008d4 */

undefined8 FUN_003008d4(undefined8 *param_1,long *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  long *plVar5;
  
  lVar4 = (**(code **)(**(long **)*param_1 + 0x388))(*(long **)*param_1,DAT_00940d80);
  *param_2 = lVar4;
  plVar5 = *(long **)*param_1;
  if (plVar5 != (long *)0x0) {
    cVar2 = (**(code **)(*plVar5 + 0x720))(plVar5);
    if (cVar2 != '\0') {
      (**(code **)(*plVar5 + 0x88))(plVar5);
      goto LAB_00300974;
    }
    lVar4 = *param_2;
  }
  if (lVar4 != 0) {
    return 1;
  }
LAB_00300974:
  *param_2 = 0;
  if (((DAT_00940e20 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_00940e20), iVar3 != 0)) {
    FUN_00305384();
    DAT_00940e18 = FUN_0030540c(&DAT_00941158);
    FUN_00850a04(&DAT_00940e20);
  }
  uVar1 = DAT_00940e18;
  if (((DAT_00940e38 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_00940e38), iVar3 != 0)) {
    FUN_00305474();
    if (DAT_00941373 != '\0') {
      DAT_00941348 = DAT_00941348 ^ 0x9f97fbe36f2d0fbb;
      DAT_00941350 = DAT_00941350 ^ 0x9f97fbe36f2d0fbb;
      DAT_00941370 = DAT_00941370 ^ 0xbb;
      DAT_00941338 = DAT_00941338 ^ 0x9f97fbe36f2d0fbb;
      DAT_00941340 = DAT_00941340 ^ 0x9f97fbe36f2d0fbb;
      DAT_00941371 = DAT_00941371 ^ 0xf;
      DAT_00941373 = '\0';
      DAT_00941358 = DAT_00941358 ^ 0x9f97fbe36f2d0fbb;
      DAT_00941360 = DAT_00941360 ^ 0x9f97fbe36f2d0fbb;
      DAT_00941368 = DAT_00941368 ^ 0x9f97fbe36f2d0fbb;
      DAT_00941372 = DAT_00941372 ^ 0x2d;
    }
    DAT_00940e30 = &DAT_00941338;
    FUN_00850a04(&DAT_00940e38);
  }
  __android_log_print(6,uVar1,DAT_00940e30,param_3,param_4);
  return 0;
}


/* ELF VA 0x00200ae4 | FUN_00300ae4 */

undefined8 FUN_00300ae4(void)

{
  int iVar1;
  
  if (((DAT_00940eb0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00940eb0), iVar1 != 0)) {
    FUN_00305be4();
    DAT_00940ea8 = FUN_00305c70(&DAT_00941148);
    FUN_00850a04(&DAT_00940eb0);
    return DAT_00940ea8;
  }
  return DAT_00940ea8;
}


/* ELF VA 0x00200b80 | FUN_00300b80 */

undefined8 FUN_00300b80(void)

{
  int iVar1;
  
  if (((DAT_00940ec8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00940ec8), iVar1 != 0)) {
    FUN_00305cc8();
    DAT_00940ec0 = FUN_00305d4c(&DAT_00941118);
    FUN_00850a04(&DAT_00940ec8);
    return DAT_00940ec0;
  }
  return DAT_00940ec0;
}


/* ELF VA 0x00200c1c | FUN_00300c1c */

undefined8 FUN_00300c1c(void)

{
  int iVar1;
  
  if (((DAT_00940ee0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00940ee0), iVar1 != 0)) {
    FUN_00305d80();
    DAT_00940ed8 = FUN_00305e10(&DAT_00940d70);
    FUN_00850a04(&DAT_00940ee0);
    return DAT_00940ed8;
  }
  return DAT_00940ed8;
}


/* ELF VA 0x00200cb8 | FUN_00300cb8 */

undefined8 FUN_00300cb8(void)

{
  int iVar1;
  
  if (((DAT_00940ef8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00940ef8), iVar1 != 0)) {
    FUN_00305e70();
    DAT_00940ef0 = FUN_00305ef8(&DAT_00940d60);
    FUN_00850a04(&DAT_00940ef8);
    return DAT_00940ef0;
  }
  return DAT_00940ef0;
}


/* ELF VA 0x00200d54 | FUN_00300d54 */

undefined * FUN_00300d54(void)

{
  int iVar1;
  
  if (((DAT_00940f10 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00940f10), iVar1 != 0)) {
    FUN_00305f44();
    FUN_003060d4(&DAT_00941186);
    DAT_00940f08 = &DAT_00941186;
    FUN_00850a04(&DAT_00940f10);
    return DAT_00940f08;
  }
  return DAT_00940f08;
}


/* ELF VA 0x00200df0 | FUN_00300df0 */

undefined * FUN_00300df0(void)

{
  int iVar1;
  
  if (((DAT_00940f28 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00940f28), iVar1 != 0)) {
    FUN_00306118();
    FUN_003062e4(&DAT_00941285);
    DAT_00940f20 = &DAT_00941285;
    FUN_00850a04(&DAT_00940f28);
    return DAT_00940f20;
  }
  return DAT_00940f20;
}


/* ELF VA 0x00200e8c | FUN_00300e8c */

undefined * FUN_00300e8c(void)

{
  int iVar1;
  
  if (((DAT_00940f40 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00940f40), iVar1 != 0)) {
    FUN_0030632c();
    FUN_00306500(&DAT_009412ed);
    DAT_00940f38 = &DAT_009412ed;
    FUN_00850a04(&DAT_00940f40);
    return DAT_00940f38;
  }
  return DAT_00940f38;
}


/* ELF VA 0x00200f28 | FUN_00300f28 */

undefined * FUN_00300f28(void)

{
  int iVar1;
  
  if (((DAT_00940f58 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00940f58), iVar1 != 0)) {
    FUN_00306558();
    FUN_00306724(&DAT_0094129f);
    DAT_00940f50 = &DAT_0094129f;
    FUN_00850a04(&DAT_00940f58);
    return DAT_00940f50;
  }
  return DAT_00940f50;
}


/* ELF VA 0x00200fc4 | FUN_00300fc4 */

undefined8 FUN_00300fc4(void)

{
  int iVar1;
  
  if (((DAT_00940f70 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00940f70), iVar1 != 0)) {
    FUN_00306770();
    DAT_00940f68 = FUN_00306850(&DAT_00941174);
    FUN_00850a04(&DAT_00940f70);
    return DAT_00940f68;
  }
  return DAT_00940f68;
}


/* ELF VA 0x00201060 | FUN_00301060 */

undefined * FUN_00301060(void)

{
  int iVar1;
  
  if (((DAT_00940f88 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00940f88), iVar1 != 0)) {
    FUN_00306930();
    FUN_00306ae8(&DAT_00941254);
    DAT_00940f80 = &DAT_00941254;
    FUN_00850a04(&DAT_00940f88);
    return DAT_00940f80;
  }
  return DAT_00940f80;
}


/* ELF VA 0x002010fc | FUN_003010fc */

undefined * FUN_003010fc(void)

{
  int iVar1;
  
  if (((DAT_00940fa0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00940fa0), iVar1 != 0)) {
    FUN_00306b58();
    FUN_00306ce8(&DAT_00941199);
    DAT_00940f98 = &DAT_00941199;
    FUN_00850a04(&DAT_00940fa0);
    return DAT_00940f98;
  }
  return DAT_00940f98;
}


/* ELF VA 0x00201198 | FUN_00301198 */

undefined * FUN_00301198(void)

{
  int iVar1;
  
  if (((DAT_00940fb8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00940fb8), iVar1 != 0)) {
    FUN_00306d30();
    FUN_00306ee0(&DAT_00941226);
    DAT_00940fb0 = &DAT_00941226;
    FUN_00850a04(&DAT_00940fb8);
    return DAT_00940fb0;
  }
  return DAT_00940fb0;
}


/* ELF VA 0x00201234 | FUN_00301234 */

undefined * FUN_00301234(void)

{
  int iVar1;
  
  if (((DAT_00940fd0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00940fd0), iVar1 != 0)) {
    FUN_00306f44();
    FUN_003070e8(&DAT_009411e6);
    DAT_00940fc8 = &DAT_009411e6;
    FUN_00850a04(&DAT_00940fd0);
    return DAT_00940fc8;
  }
  return DAT_00940fc8;
}


/* ELF VA 0x002012d0 | FUN_003012d0 */

undefined * FUN_003012d0(void)

{
  int iVar1;
  
  if (((DAT_00940fe8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00940fe8), iVar1 != 0)) {
    FUN_0030712c();
    FUN_003072f8(&DAT_009412b9);
    DAT_00940fe0 = &DAT_009412b9;
    FUN_00850a04(&DAT_00940fe8);
    return DAT_00940fe0;
  }
  return DAT_00940fe0;
}


/* ELF VA 0x0020136c | FUN_0030136c */

undefined * FUN_0030136c(void)

{
  int iVar1;
  
  if (((DAT_00941000 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00941000), iVar1 != 0)) {
    FUN_00307344();
    FUN_003074e0(&DAT_009411d2);
    DAT_00940ff8 = &DAT_009411d2;
    FUN_00850a04(&DAT_00941000);
    return DAT_00940ff8;
  }
  return DAT_00940ff8;
}


/* ELF VA 0x00201408 | FUN_00301408 */

undefined8 FUN_00301408(void)

{
  int iVar1;
  
  if (((DAT_00941018 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00941018), iVar1 != 0)) {
    FUN_00307538();
    DAT_00941010 = FUN_003075c0(&DAT_00940d40);
    FUN_00850a04(&DAT_00941018);
    return DAT_00941010;
  }
  return DAT_00941010;
}


/* ELF VA 0x002014a4 | FUN_003014a4 */

undefined * FUN_003014a4(void)

{
  int iVar1;
  
  if (((DAT_00941030 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00941030), iVar1 != 0)) {
    FUN_003075fc();
    FUN_003077ac(&DAT_0094123d);
    DAT_00941028 = &DAT_0094123d;
    FUN_00850a04(&DAT_00941030);
    return DAT_00941028;
  }
  return DAT_00941028;
}


/* ELF VA 0x00201540 | FUN_00301540 */

undefined8 FUN_00301540(void)

{
  int iVar1;
  
  if (((DAT_00941048 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00941048), iVar1 != 0)) {
    FUN_0030780c();
    DAT_00941040 = FUN_00307894(&DAT_00940d48);
    FUN_00850a04(&DAT_00941048);
    return DAT_00941040;
  }
  return DAT_00941040;
}


/* ELF VA 0x002015dc | FUN_003015dc */

undefined * FUN_003015dc(void)

{
  int iVar1;
  
  if (((DAT_00941060 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00941060), iVar1 != 0)) {
    FUN_003078d0();
    FUN_00307a9c(&DAT_009412d3);
    DAT_00941058 = &DAT_009412d3;
    FUN_00850a04(&DAT_00941060);
    return DAT_00941058;
  }
  return DAT_00941058;
}


/* ELF VA 0x00201678 | FUN_00301678 */

undefined8 FUN_00301678(void)

{
  int iVar1;
  
  if (((DAT_00941078 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00941078), iVar1 != 0)) {
    FUN_00307ae4();
    DAT_00941070 = FUN_00307b6c(&DAT_00940d68);
    FUN_00850a04(&DAT_00941078);
    return DAT_00941070;
  }
  return DAT_00941070;
}


/* ELF VA 0x00201714 | FUN_00301714 */

undefined * FUN_00301714(void)

{
  int iVar1;
  
  if (((DAT_00941090 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00941090), iVar1 != 0)) {
    FUN_00307bbc();
    FUN_00307d4c(&DAT_009411ac);
    DAT_00941088 = &DAT_009411ac;
    FUN_00850a04(&DAT_00941090);
    return DAT_00941088;
  }
  return DAT_00941088;
}


/* ELF VA 0x002017b0 | FUN_003017b0 */

undefined8 FUN_003017b0(void)

{
  int iVar1;
  
  if (((DAT_009410a8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009410a8), iVar1 != 0)) {
    FUN_00307d94();
    DAT_009410a0 = FUN_00307e18(&DAT_00941128);
    FUN_00850a04(&DAT_009410a8);
    return DAT_009410a0;
  }
  return DAT_009410a0;
}


/* ELF VA 0x0020184c | FUN_0030184c */

undefined * FUN_0030184c(void)

{
  int iVar1;
  
  if (((DAT_009410c0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009410c0), iVar1 != 0)) {
    FUN_00307e4c();
    FUN_00307fdc(&DAT_009411bf);
    DAT_009410b8 = &DAT_009411bf;
    FUN_00850a04(&DAT_009410c0);
    return DAT_009410b8;
  }
  return DAT_009410b8;
}


/* ELF VA 0x002018e8 | FUN_003018e8 */

undefined * FUN_003018e8(void)

{
  int iVar1;
  
  if (((DAT_009410d8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009410d8), iVar1 != 0)) {
    FUN_00308024();
    FUN_003081cc(&DAT_00941210);
    DAT_009410d0 = &DAT_00941210;
    FUN_00850a04(&DAT_009410d8);
    return DAT_009410d0;
  }
  return DAT_009410d0;
}


/* ELF VA 0x00201984 | FUN_00301984 */

undefined * FUN_00301984(void)

{
  int iVar1;
  
  if (((DAT_009410f0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009410f0), iVar1 != 0)) {
    FUN_00308220();
    FUN_003083c4(&DAT_009411fb);
    DAT_009410e8 = &DAT_009411fb;
    FUN_00850a04(&DAT_009410f0);
    return DAT_009410e8;
  }
  return DAT_009410e8;
}


/* ELF VA 0x00201a20 | FUN_00301a20 */

undefined8 FUN_00301a20(void)

{
  int iVar1;
  
  if (((DAT_00941108 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00941108), iVar1 != 0)) {
    FUN_00308408();
    DAT_00941100 = FUN_00308490(&DAT_00940d50);
    FUN_00850a04(&DAT_00941108);
    return DAT_00941100;
  }
  return DAT_00941100;
}


/* ELF VA 0x00201abc | FUN_00301abc */

uint FUN_00301abc(byte *param_1)

{
  long lVar1;
  long *plVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  byte local_80 [16];
  void *local_70;
  long *local_68;
  char local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  if ((*param_1 & 1) == 0) {
    param_1[0] = 0;
    param_1[1] = 0;
  }
  else {
    **(undefined1 **)(param_1 + 0x10) = 0;
    param_1[8] = 0;
    param_1[9] = 0;
    param_1[10] = 0;
    param_1[0xb] = 0;
    param_1[0xc] = 0;
    param_1[0xd] = 0;
    param_1[0xe] = 0;
    param_1[0xf] = 0;
  }
  local_60 = '\0';
  local_68 = (long *)0x0;
  if (DAT_00940d78 == (long *)0x0) {
LAB_00301b74:
    uVar5 = 0;
    goto LAB_00301b78;
  }
  local_60 = '\0';
  local_68 = (long *)0x0;
  iVar4 = (**(code **)(*DAT_00940d78 + 0x30))(DAT_00940d78,&local_68,0x10006);
  if (iVar4 != 0) {
    if ((iVar4 != -2) ||
       (iVar4 = (**(code **)(*DAT_00940d78 + 0x20))(DAT_00940d78,&local_68,0), iVar4 != 0))
    goto LAB_00301b74;
    local_60 = '\x01';
  }
  plVar2 = local_68;
  iVar4 = (**(code **)(*local_68 + 0x98))(local_68,0x10);
  if (iVar4 == 0) {
    lVar6 = (**(code **)(*plVar2 + 0x30))(plVar2,"android/app/ActivityThread");
    uVar5 = 0;
    if (lVar6 != 0) {
      lVar7 = (**(code **)(*plVar2 + 0x388))
                        (plVar2,lVar6,"currentApplication","()Landroid/app/Application;");
      if (lVar7 == 0) {
LAB_00301e1c:
        uVar5 = 0;
      }
      else {
        lVar6 = FUN_00301ea8(plVar2,lVar6,lVar7);
        cVar3 = (**(code **)(*plVar2 + 0x720))(plVar2);
        uVar5 = 0;
        if ((lVar6 != 0) && (cVar3 == '\0')) {
          lVar7 = (**(code **)(*plVar2 + 0x30))(plVar2,"android/content/Context");
          if ((lVar7 == 0) ||
             (lVar7 = (**(code **)(*plVar2 + 0x108))
                                (plVar2,lVar7,"getContentResolver",
                                 "()Landroid/content/ContentResolver;"), lVar7 == 0))
          goto LAB_00301e1c;
          lVar6 = FUN_00301f4c(plVar2,lVar6,lVar7);
          cVar3 = (**(code **)(*plVar2 + 0x720))(plVar2);
          uVar5 = 0;
          if ((lVar6 != 0) && (cVar3 == '\0')) {
            lVar7 = (**(code **)(*plVar2 + 0x30))(plVar2,"android/provider/Settings$Secure");
            uVar5 = 0;
            if (lVar7 != 0) {
              lVar8 = (**(code **)(*plVar2 + 0x388))
                                (plVar2,lVar7,"getString",
                                 "(Landroid/content/ContentResolver;Ljava/lang/String;)Ljava/lang/String;"
                                );
              if ((lVar8 == 0) ||
                 (lVar9 = (**(code **)(*plVar2 + 0x538))(plVar2,"android_id"), lVar9 == 0))
              goto LAB_00301e1c;
              lVar6 = FUN_00301ea8(plVar2,lVar7,lVar8,lVar6,lVar9);
              cVar3 = (**(code **)(*plVar2 + 0x720))(plVar2);
              uVar5 = 0;
              if ((lVar6 != 0) && (cVar3 == '\0')) {
                lVar7 = (**(code **)(*plVar2 + 0x548))(plVar2,lVar6,0);
                if (lVar7 == 0) goto LAB_00301e1c;
                FUN_002c318c(local_80,lVar7);
                uVar5 = FUN_002cd328(local_80,param_1);
                if ((local_80[0] & 1) != 0) {
                  free(local_70);
                }
                (**(code **)(*plVar2 + 0x550))(plVar2,lVar6,lVar7);
              }
            }
          }
        }
      }
    }
    cVar3 = (**(code **)(*plVar2 + 0x720))(plVar2);
    if (cVar3 != '\0') {
      (**(code **)(*plVar2 + 0x88))(plVar2);
    }
    (**(code **)(*plVar2 + 0xa0))(plVar2,0);
    cVar3 = (**(code **)(*plVar2 + 0x720))(plVar2);
  }
  else {
    uVar5 = 0;
    cVar3 = (**(code **)(*plVar2 + 0x720))(plVar2);
  }
  if (cVar3 != '\0') {
    (**(code **)(*plVar2 + 0x88))(plVar2);
  }
  if ((local_60 != '\0') && (DAT_00940d78 != (long *)0x0)) {
    (**(code **)(*DAT_00940d78 + 0x28))();
  }
LAB_00301b78:
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return uVar5 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00201ea8 | FUN_00301ea8 */

void FUN_00301ea8(long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  long lVar2;
  undefined1 auStack_a0 [8];
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined1 *local_70;
  undefined1 **ppuStack_68;
  undefined1 *puStack_60;
  undefined8 uStack_58;
  
  puStack_60 = auStack_a0;
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  ppuStack_68 = &local_70;
  uStack_58 = 0xffffff80ffffffd8;
  local_98 = param_4;
  uStack_90 = param_5;
  local_88 = param_6;
  uStack_80 = param_7;
  local_78 = param_8;
  local_70 = (undefined1 *)register0x00000008;
  (**(code **)(*param_1 + 0x398))();
  if (*(long *)(lVar1 + 0x28) == lVar2) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00201f4c | FUN_00301f4c */

void FUN_00301f4c(long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  long lVar2;
  undefined1 auStack_a0 [8];
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined1 *local_70;
  undefined1 **ppuStack_68;
  undefined1 *puStack_60;
  undefined8 uStack_58;
  
  puStack_60 = auStack_a0;
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  ppuStack_68 = &local_70;
  uStack_58 = 0xffffff80ffffffd8;
  local_98 = param_4;
  uStack_90 = param_5;
  local_88 = param_6;
  uStack_80 = param_7;
  local_78 = param_8;
  local_70 = (undefined1 *)register0x00000008;
  (**(code **)(*param_1 + 0x118))();
  if (*(long *)(lVar1 + 0x28) == lVar2) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

