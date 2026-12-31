
/* ==== FUN_00435c30 @ 00435c30 ==== 
 * signature: undefined __register FUN_00435c30(int * param_1, uint param_2)
 * body: 00435c30-00435c4d
 */

void FUN_00435c30(int *param_1,uint param_2)

{
  char cVar1;
  undefined4 extraout_ECX;
  
  cVar1 = (**(code **)(*param_1 + 0x44))();
  if (cVar1 != '\0') {
    FUN_00436b50((int *)param_1[6],param_2,extraout_ECX);
  }
  return;
}


