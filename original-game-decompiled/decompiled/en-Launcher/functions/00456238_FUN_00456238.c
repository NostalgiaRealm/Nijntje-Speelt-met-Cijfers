
/* ==== FUN_00456238 @ 00456238 ==== 
 * signature: undefined __register FUN_00456238(undefined4 param_1, int param_2, undefined4 * param_3)
 * body: 00456238-00456275
 */

void FUN_00456238(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  
  puStack_18 = (undefined1 *)0x45624b;
  piVar1 = (int *)(**(code **)(param_2 + -0xc))();
  *param_3 = piVar1;
  pcStack_1c = thunk_FUN_00403918;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  puStack_18 = &stack0xfffffffc;
  (**(code **)(*piVar1 + 0x2c))(piVar1,0xffffffff,param_1);
  *in_FS_OFFSET = uStack_20;
  FUN_0045628c();
  return;
}


