
/* ==== FUN_00437832 @ 00437832 ==== 
 * signature: undefined __register FUN_00437832(int * param_1, int param_2)
 * body: 00437832-00437833
 */

void FUN_00437832(int *param_1,int param_2)

{
  byte bVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  char cVar5;
  int *piVar6;
  int aiStack_1b [2];
  
  piVar2 = *(int **)(param_2 + 8);
  piVar6 = (int *)piVar2[2];
  uVar3 = FUN_00403604(piVar6,(int)&PTR_FUN_00431df4);
  cVar5 = (char)uVar3;
  if ((DAT_00484b64 != '\0') && (cVar5 == '\0')) {
    iVar4 = FUN_00403628(piVar6,(int)&PTR_FUN_00431cd8);
    piVar6 = *(int **)(iVar4 + 0x38);
  }
  FUN_00436784(param_1,piVar2,aiStack_1b);
  if (*(byte *)(param_2 + 4) < 3) {
    if (cVar5 == '\0') {
      bVar1 = *(byte *)(param_2 + 4);
      FUN_00403674(param_1,piVar6,aiStack_1b[0]);
    }
    else {
      bVar1 = *(byte *)(param_2 + 4);
      FUN_00403674((int *)piVar2[3],piVar6,aiStack_1b[0]);
    }
    *(uint *)(param_2 + 0xc) = (uint)bVar1;
  }
  else if (*(byte *)(param_2 + 4) == 3) {
    if (cVar5 == '\0') {
      FUN_00403674(param_1,piVar6,aiStack_1b[0]);
    }
    else {
      FUN_00403674((int *)piVar2[3],piVar6,aiStack_1b[0]);
    }
  }
  return;
}


