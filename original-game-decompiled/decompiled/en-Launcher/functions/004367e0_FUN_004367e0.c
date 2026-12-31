
/* ==== FUN_004367e0 @ 004367e0 ==== 
 * signature: undefined __register FUN_004367e0(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 004367e0-00436842
 */

void FUN_004367e0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (((*(int *)(param_1 + 0xa0) != 0) && (DAT_00484b60 == 0)) &&
     ((*(ushort *)(param_1 + 0x1c) & 9) == 0)) {
    local_c = param_4;
    local_14 = param_2;
    local_10 = param_3;
    local_8 = param_3;
    FUN_00437dd8(*(int *)(param_1 + 0xa0),0xb042,param_1,&local_14);
  }
  return;
}


