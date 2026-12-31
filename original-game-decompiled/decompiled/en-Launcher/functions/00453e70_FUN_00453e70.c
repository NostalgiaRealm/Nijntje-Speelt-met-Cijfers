
/* ==== FUN_00453e70 @ 00453e70 ==== 
 * signature: undefined __register FUN_00453e70(int param_1, int * param_2)
 * body: 00453e70-00453ea7
 */

void FUN_00453e70(int param_1,int *param_2)

{
  undefined4 uVar1;
  
  FUN_004178b4(*(int **)(param_1 + 0x50),(int)param_2);
  uVar1 = FUN_00403604(param_2,(int)&PTR_FUN_0044bf80);
  if ((char)uVar1 != '\0') {
    FUN_004178b4(*(int **)(param_1 + 0x4c),(int)param_2);
    FUN_00456cb4(DAT_00484be0);
  }
  return;
}


