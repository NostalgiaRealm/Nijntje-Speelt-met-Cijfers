
/* ==== FUN_004535ec @ 004535ec ==== 
 * signature: undefined __register FUN_004535ec(int * param_1, char param_2)
 * body: 004535ec-004535ff
 */

void FUN_004535ec(int *param_1,char param_2)

{
  if (param_2 != (char)param_1[0xb8]) {
    *(char *)(param_1 + 0xb8) = param_2;
    FUN_00453514(param_1);
  }
  return;
}


