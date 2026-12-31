
/* ==== FUN_00435bec @ 00435bec ==== 
 * signature: undefined __register FUN_00435bec(int * param_1, undefined4 param_2)
 * body: 00435bec-00435c09
 */

void FUN_00435bec(int *param_1,undefined4 param_2)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x28))();
  if (cVar1 != '\0') {
    (**(code **)(*(int *)param_1[6] + 100))((int *)param_1[6],param_2);
  }
  return;
}


