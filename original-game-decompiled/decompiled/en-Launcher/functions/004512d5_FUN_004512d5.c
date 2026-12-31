
/* ==== FUN_004512d5 @ 004512d5 ==== 
 * signature: undefined __register FUN_004512d5(int * param_1, int * param_2, undefined4 param_3)
 * body: 004512d5-004512d7
 */

void FUN_004512d5(int *param_1,int *param_2,undefined4 param_3)

{
  char cVar1;
  
  cVar1 = *(char *)((int)param_1 + 0x22e);
  FUN_004511d8(param_1,param_2,param_3);
  if (cVar1 == '\0') {
    (**(code **)(*param_1 + 0xc4))();
  }
  return;
}


