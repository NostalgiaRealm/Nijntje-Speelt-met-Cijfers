
/* ==== FUN_0041b074 @ 0041b074 ==== 
 * signature: undefined4 __register FUN_0041b074(undefined4 * param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 0041b074-0041b0d1
 */

undefined4 FUN_0041b074(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar4 = 0;
  piVar1 = (int *)FUN_0040276c();
  uVar2 = FUN_00403604(piVar1,(int)&DAT_004075f0);
  if ((char)uVar2 != '\0') {
    uVar2 = FUN_0041b054();
    if ((char)uVar2 != '\0') {
      FUN_00403478((int *)*param_1);
    }
    *param_1 = 0;
    FUN_0041caa4(*(int **)(param_4 + -8),0);
    iVar3 = FUN_0040276c();
    uVar4 = (**(code **)(**(int **)(param_4 + -8) + 0x10))
                      (*(int **)(param_4 + -8),*(undefined4 *)(iVar3 + 4));
  }
  return uVar4;
}


