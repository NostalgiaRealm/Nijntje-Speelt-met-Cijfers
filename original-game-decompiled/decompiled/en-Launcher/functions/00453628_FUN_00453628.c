
/* ==== FUN_00453628 @ 00453628 ==== 
 * signature: undefined __register FUN_00453628(int * param_1, char param_2)
 * body: 00453628-0045363b
 */

void FUN_00453628(int *param_1,char param_2)

{
  if (param_2 != (char)param_1[0xba]) {
    *(char *)(param_1 + 0xba) = param_2;
    FUN_00453514(param_1);
  }
  return;
}


