
/* ==== FUN_0041658e @ 0041658e ==== 
 * signature: undefined __register FUN_0041658e(int * param_1, undefined2 param_2, int param_3)
 * body: 0041658e-0041658f
 */

/* WARNING: Instruction at (ram,0x004165ad) overlaps instruction at (ram,0x004165ab)
    */
/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */
/* WARNING: Removing unreachable block (ram,0x00416615) */

void FUN_0041658e(int *param_1,undefined2 param_2,int param_3)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  char *unaff_EBX;
  undefined4 uVar6;
  int *piVar7;
  int unaff_EBP;
  byte *unaff_ESI;
  byte *pbVar8;
  undefined4 unaff_EDI;
  undefined2 in_CS;
  
  iVar3 = param_3 + 1;
  bVar1 = *unaff_ESI;
  *unaff_ESI = *unaff_ESI + (byte)iVar3;
  *(undefined2 *)(param_1 + -1) = in_CS;
  piVar7 = param_1 + -2;
  param_1[-2] = (int)(param_1 + -1);
  pbVar8 = unaff_ESI + 1;
  out(*unaff_ESI,param_2);
  if (iVar3 != 1) {
    unaff_EDI = param_1[-2];
    pbVar8 = (byte *)param_1[-1];
    unaff_EBP = *param_1;
    uVar6 = param_1[2];
    iVar5 = param_1[3];
    pcVar4 = (char *)param_1[4];
    unaff_EBX = (char *)param_1[5];
    if (!SBORROW4(iVar3,1)) {
      out(*pbVar8,(short)iVar5);
      cVar2 = (char)unaff_EBX;
      if (-1 < param_3) {
        *unaff_EBX = *unaff_EBX + cVar2 + CARRY1(bVar1,(byte)iVar3);
      }
      *unaff_EBX = *unaff_EBX + cVar2;
      *pcVar4 = *pcVar4 + cVar2;
      *unaff_EBX = *unaff_EBX + cVar2;
      unaff_EBX[iVar5 + 0x40040] = unaff_EBX[iVar5 + 0x40040] + (char)iVar5;
      *unaff_EBX = *unaff_EBX + cVar2;
      param_1[5] = uVar6;
      param_1[4] = (int)(pbVar8 + 1);
      param_1[3] = unaff_EDI;
      param_1[2] = 0x4165c8;
      FUN_0040642c(unaff_EBX,iVar5,(undefined4 *)pcVar4);
      return;
    }
    piVar7 = param_1 + 5;
    param_1[5] = *(undefined4 *)(unaff_EBP + 0xc);
  }
  piVar7[-1] = *(undefined4 *)(unaff_EBP + 8);
  piVar7[-2] = 0x4165fb;
  FUN_00406410(unaff_EBX,pbVar8,unaff_EDI,(undefined4 *)piVar7[-1],*piVar7);
  return;
}


