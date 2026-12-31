
/* ==== FUN_00401418 @ 00401418 ==== 
 * signature: undefined __register FUN_00401418(int * param_1)
 * body: 00401418-0040142f
 */

void FUN_00401418(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = *param_1;
  *piVar1 = iVar2;
  *(int **)(iVar2 + 4) = piVar1;
  *param_1 = (int)DAT_004845e8;
  DAT_004845e8 = param_1;
  return;
}


