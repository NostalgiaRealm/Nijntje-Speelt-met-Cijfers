
/* ==== FUN_004233ac @ 004233ac ==== 
 * signature: undefined __register FUN_004233ac(int * param_1, char param_2)
 * body: 004233ac-004233fb
 */

void FUN_004233ac(int *param_1,char param_2)

{
  int *piVar1;
  int *piVar2;
  byte extraout_DL;
  int unaff_EBX;
  int iVar3;
  int iVar4;
  
  *(char *)(unaff_EBX + 0x56) = *(char *)(unaff_EBX + 0x56) + param_2;
  piVar1 = FUN_00403804(param_1,param_2);
  iVar3 = piVar1[2];
  if (-1 < iVar3 + -1) {
    iVar4 = 0;
    do {
      piVar2 = (int *)FUN_00417a10(piVar1,iVar4);
      FUN_004050d8(piVar2,"\x0e\vTFileFormat\x10");
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  FUN_00417894(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004037ec(piVar1);
  }
  return;
}


