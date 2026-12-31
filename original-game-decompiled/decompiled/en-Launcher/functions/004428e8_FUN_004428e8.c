
/* ==== FUN_004428e8 @ 004428e8 ==== 
 * signature: undefined __register FUN_004428e8(int * param_1, int * param_2, uint param_3)
 * body: 004428e8-00442918
 */

void FUN_004428e8(int *param_1,int *param_2,uint param_3)

{
  int *piVar1;
  undefined4 uVar2;
  
  FUN_0041d9d4(param_1,param_2,param_3);
  piVar1 = (int *)param_2[0xb];
  uVar2 = FUN_00403604(piVar1,(int)FUN_004424f4);
  if ((char)uVar2 != '\0') {
    FUN_00442990((int)param_1,(int)piVar1);
  }
  return;
}


