
/* ==== FUN_00446510 @ 00446510 ==== 
 * signature: undefined __register FUN_00446510(int * param_1, short param_2)
 * body: 00446510-0044652d
 */

void FUN_00446510(int *param_1,short param_2)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x40))();
  if (cVar1 != '\0') {
    FUN_0044865c((int *)param_1[6],param_2);
  }
  return;
}


