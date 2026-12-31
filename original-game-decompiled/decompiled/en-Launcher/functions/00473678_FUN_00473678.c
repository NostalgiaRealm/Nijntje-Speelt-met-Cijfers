
/* ==== FUN_00473678 @ 00473678 ==== 
 * signature: undefined __register FUN_00473678(int param_1, int * param_2, undefined4 param_3)
 * body: 00473678-004736c3
 */

void FUN_00473678(int param_1,int *param_2,undefined4 param_3)

{
  byte bVar1;
  undefined4 uStack_10;
  
  uStack_10 = param_3;
  (**(code **)(*param_2 + 0x10))(param_2,param_1 + 8,4);
  bVar1 = FUN_00472bd4(*(byte **)(param_1 + 4),*(short *)(param_1 + 8));
  uStack_10 = CONCAT31(uStack_10._1_3_,bVar1);
  (**(code **)(*param_2 + 0x10))(param_2,&uStack_10,1);
  if (0 < *(int *)(param_1 + 8)) {
    (**(code **)(*param_2 + 0x10))(param_2,*(undefined4 *)(param_1 + 4),*(int *)(param_1 + 8));
  }
  return;
}


