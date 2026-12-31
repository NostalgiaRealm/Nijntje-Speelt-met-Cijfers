
/* ==== FUN_0042351e @ 0042351e ==== 
 * signature: undefined __register FUN_0042351e(int * param_1, int param_2)
 * body: 0042351e-0042351f
 */

void FUN_0042351e(int *param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = param_1[2] + -1;
  if (-1 < iVar3) {
    do {
      piVar1 = (int *)FUN_00417a10(param_1,iVar3);
      uVar2 = thunk_FUN_004036a8(*piVar1,param_2);
      if ((char)uVar2 != '\0') {
        FUN_004050d8(piVar1,"\x0e\vTFileFormat\x10");
        FUN_00417900(param_1,iVar3);
      }
      iVar3 = iVar3 + -1;
    } while (iVar3 != -1);
  }
  return;
}


