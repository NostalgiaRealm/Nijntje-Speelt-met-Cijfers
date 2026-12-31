
/* ==== FUN_0041d72c @ 0041d72c ==== 
 * signature: undefined __register FUN_0041d72c(int * param_1, int * param_2, undefined4 param_3)
 * body: 0041d72c-0041d780
 */

void FUN_0041d72c(int *param_1,int *param_2,undefined4 param_3)

{
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  
  FUN_00403674(param_2,param_1,param_3);
  (**(code **)(*param_1 + 0x20))(param_1,param_2,0,param_2[2]);
  FUN_0041d6d8((int)param_1,(int)param_2,extraout_ECX);
  FUN_0041dc4c((int)param_2,'\x01');
  if ((*(byte *)(param_1 + 7) & 0x10) != 0) {
    FUN_0041dbfc((int)param_2,CONCAT31((int3)((uint)extraout_EDX >> 8),1),'\x01');
  }
  (**(code **)(*param_1 + 0x10))(param_1,param_2,0);
  return;
}


