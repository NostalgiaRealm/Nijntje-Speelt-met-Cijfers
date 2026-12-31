
/* ==== FUN_00438584 @ 00438584 ==== 
 * signature: undefined __register FUN_00438584(int * param_1, int param_2, undefined4 param_3)
 * body: 00438584-004385b8
 */

void FUN_00438584(int *param_1,int param_2,undefined4 param_3)

{
  byte bVar1;
  undefined3 extraout_var;
  
  if ((*(byte *)((int)param_1 + 0x51) & 0x10) == 0) {
    bVar1 = FUN_0044d420(CONCAT22(*(short *)(param_2 + 10) >> 0xf,*(undefined2 *)(param_2 + 4)));
    FUN_00403674(param_1,param_3,CONCAT31(extraout_var,bVar1));
  }
  return;
}


