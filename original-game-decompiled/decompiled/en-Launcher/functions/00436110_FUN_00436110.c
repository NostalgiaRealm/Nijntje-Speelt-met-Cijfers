
/* ==== FUN_00436110 @ 00436110 ==== 
 * signature: undefined __register FUN_00436110(int * param_1, int param_2, char param_3)
 * body: 00436110-00436150
 */

void FUN_00436110(int *param_1,int param_2,char param_3)

{
  int iVar1;
  undefined4 extraout_ECX;
  
  FUN_0041d890((int)param_1,param_2,param_3);
  if (param_3 == '\x01') {
    if (param_2 == param_1[0x1f]) {
      FUN_00436be8(param_1,(int *)0x0);
    }
    else {
      iVar1 = (**(code **)(*param_1 + 0x3c))();
      if (param_2 == iVar1) {
        FUN_00435fb4(param_1,0,extraout_ECX);
      }
    }
  }
  return;
}


