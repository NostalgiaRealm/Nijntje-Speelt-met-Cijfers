
/* ==== FUN_0040b034 @ 0040b034 ==== 
 * signature: undefined4 __register FUN_0040b034(int param_1, int * param_2, char param_3)
 * body: 0040b034-0040b06a
 */

undefined4 FUN_0040b034(int param_1,int *param_2,char param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  FUN_0040aef0(param_1,param_2);
  iVar1 = FUN_00404488(param_1);
  if ((*param_2 <= iVar1) && (*(char *)(param_1 + -1 + *param_2) == param_3)) {
    *param_2 = *param_2 + 1;
    uVar2 = 1;
  }
  return uVar2;
}


