
/* ==== FUN_00453600 @ 00453600 ==== 
 * signature: undefined __register FUN_00453600(int * param_1, char param_2)
 * body: 00453600-00453613
 */

void FUN_00453600(int *param_1,char param_2)

{
  if (param_2 != *(char *)((int)param_1 + 0x2e1)) {
    *(char *)((int)param_1 + 0x2e1) = param_2;
    FUN_00453514(param_1);
  }
  return;
}


