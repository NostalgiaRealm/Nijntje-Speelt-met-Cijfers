
/* ==== FUN_004367de @ 004367de ==== 
 * signature: undefined __register FUN_004367de(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 004367de-004367df
 */

void FUN_004367de(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  if (((*(int *)(param_1 + 0xa0) != 0) && (DAT_00484b60 == 0)) &&
     ((*(ushort *)(param_1 + 0x1c) & 9) == 0)) {
    uStack_c = param_4;
    uStack_14 = param_2;
    uStack_10 = param_3;
    uStack_8 = param_3;
    FUN_00437dd8(*(int *)(param_1 + 0xa0),0xb042,param_1,&uStack_14);
  }
  return;
}


