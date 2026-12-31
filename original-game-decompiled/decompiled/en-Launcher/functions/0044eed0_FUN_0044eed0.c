
/* ==== FUN_0044eed0 @ 0044eed0 ==== 
 * signature: undefined __register FUN_0044eed0(int param_1)
 * body: 0044eed0-0044ef10
 */

void FUN_0044eed0(int param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  
  puStack_18 = &stack0xfffffffc;
  if (*(short *)(param_1 + 0x2da) != 0) {
    pcStack_1c = thunk_FUN_00403918;
    uStack_20 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_20;
    (**(code **)(param_1 + 0x2d8))(*(undefined4 *)(param_1 + 0x2dc),param_1);
    *in_FS_OFFSET = uStack_20;
    FUN_0044ef28();
    return;
  }
  return;
}


