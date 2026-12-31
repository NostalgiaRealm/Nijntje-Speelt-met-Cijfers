
/* ==== FUN_00417894 @ 00417894 ==== 
 * signature: undefined __register FUN_00417894(int * param_1, char param_2)
 * body: 00417894-004178b3
 */

void FUN_00417894(int *param_1,char param_2)

{
  int *piVar1;
  char extraout_DL;
  
  piVar1 = FUN_00403804(param_1,param_2);
  (**(code **)(*piVar1 + 8))();
  if ('\0' < extraout_DL) {
    FUN_004037ec(piVar1);
  }
  return;
}


