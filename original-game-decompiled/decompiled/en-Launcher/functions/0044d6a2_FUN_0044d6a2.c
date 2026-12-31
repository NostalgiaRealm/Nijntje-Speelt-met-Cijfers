
/* ==== FUN_0044d6a2 @ 0044d6a2 ==== 
 * signature: undefined __register FUN_0044d6a2(int * param_1, int * param_2)
 * body: 0044d6a2-0044d6a3
 */

void FUN_0044d6a2(int *param_1,int *param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00403604(param_2,(int)&PTR_FUN_0044b3e4);
  if ((char)uVar1 == '\0') {
    FUN_00417fb4(param_1,param_2);
  }
  else {
    FUN_0044df6c((int)param_1,(char)param_2[7]);
    FUN_0044df4c((int)param_1,param_2[4]);
    FUN_0044ddfc((int)param_1,param_2[3]);
    *(short *)(param_1 + 2) = (short)param_2[2];
  }
  return;
}


