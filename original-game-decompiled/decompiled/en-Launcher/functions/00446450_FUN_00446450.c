
/* ==== FUN_00446450 @ 00446450 ==== 
 * signature: undefined __register FUN_00446450(int * param_1, uint * param_2)
 * body: 00446450-0044646d
 */

void FUN_00446450(int *param_1,uint *param_2)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x20))();
  if (cVar1 != '\0') {
    FUN_00448490((int *)param_1[6],param_2);
  }
  return;
}


