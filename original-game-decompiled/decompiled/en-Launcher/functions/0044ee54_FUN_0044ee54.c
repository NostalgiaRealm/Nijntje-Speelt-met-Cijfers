
/* ==== FUN_0044ee54 @ 0044ee54 ==== 
 * signature: undefined __register FUN_0044ee54(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 0044ee54-0044ee94
 */

void FUN_0044ee54(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  
  puStack_18 = &stack0xfffffffc;
  if (*(short *)((int)param_1 + 0x2d2) != 0) {
    pcStack_1c = thunk_FUN_00403918;
    uStack_20 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_20;
    (*(code *)param_1[0xb4])(param_1[0xb5],param_1);
    *in_FS_OFFSET = uStack_20;
    FUN_0044eeb4(0,uStack_20,puStack_18);
    return;
  }
  if ((*(byte *)(param_1 + 0xbd) & 2) != 0) {
    puStack_18 = (undefined1 *)0x44eeca;
    FUN_0044f80c(param_1,CONCAT31((int3)((uint)param_2 >> 8),1),param_3);
  }
  return;
}


