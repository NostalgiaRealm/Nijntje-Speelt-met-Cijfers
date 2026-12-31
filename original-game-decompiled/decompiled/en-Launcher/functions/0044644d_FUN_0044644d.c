
/* ==== FUN_0044644d @ 0044644d ==== 
 * signature: undefined __register FUN_0044644d(int * param_1, uint * param_2)
 * body: 0044644d-0044644f
 */

void FUN_0044644d(int *param_1,uint *param_2)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x20))();
  if (cVar1 != '\0') {
    FUN_00448490((int *)param_1[6],param_2);
  }
  return;
}


