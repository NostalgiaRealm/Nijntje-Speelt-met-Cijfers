
/* ==== FUN_00420810 @ 00420810 ==== 
 * signature: undefined __register FUN_00420810(int * param_1, char param_2)
 * body: 00420810-00420835
 */

void FUN_00420810(int *param_1,char param_2)

{
  int *piVar1;
  char extraout_DL;
  
  piVar1 = FUN_00403804(param_1,param_2);
  FUN_0041fde4(DAT_004848dc,(undefined4 *)piVar1[4]);
  if ('\0' < extraout_DL) {
    FUN_004037ec(piVar1);
  }
  return;
}


