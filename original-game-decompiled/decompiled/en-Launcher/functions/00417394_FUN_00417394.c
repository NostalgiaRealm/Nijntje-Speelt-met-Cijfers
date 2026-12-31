
/* ==== FUN_00417394 @ 00417394 ==== 
 * signature: undefined __register FUN_00417394(int * param_1, uint param_2, int param_3, int param_4, int param_5)
 * body: 00417394-0041739f
 */

/* WARNING: Removing unreachable block (ram,0x0041739e) */
/* WARNING: Removing unreachable block (ram,0x004173a7) */
/* WARNING: Removing unreachable block (ram,0x004173af) */
/* WARNING: Removing unreachable block (ram,0x004173c2) */
/* WARNING: Removing unreachable block (ram,0x004173d1) */

void FUN_00417394(int *param_1,uint param_2,int param_3,int param_4,int param_5)

{
  uint *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int unaff_EBP;
  undefined4 *unaff_ESI;
  int unaff_EDI;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_c;
  
  puVar1 = (uint *)(param_3 * 3 + 0x6e);
  *puVar1 = *puVar1 | param_2;
  if (*puVar1 == 0) {
    uStackY_c = 0x4173f1;
    iVar4 = FUN_004173a0((int *)FUN_00417394,'\x01',(int)param_1,unaff_EDI,param_2);
    FUN_00417cf4(DAT_0048485c,iVar4);
    return;
  }
  out(*unaff_ESI,(short)param_2);
  out(*(undefined1 *)(unaff_ESI + 1),(short)param_2);
  puVar2 = (undefined4 *)FUN_00417d7c(DAT_0048485c);
  uStackY_c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_c;
  iVar4 = puVar2[2] + -1;
  if (-1 < iVar4) {
    do {
      iVar3 = FUN_00417a10(puVar2,iVar4);
      if (unaff_EDI == *(int *)(iVar3 + 4)) {
        *(undefined4 *)(unaff_EBP + -4) = *(undefined4 *)(iVar3 + 8);
        FUN_00403cb0();
        FUN_00417475();
        return;
      }
      iVar4 = iVar4 + -1;
    } while (iVar4 != -1);
  }
  *in_FS_OFFSET = uStackY_c;
  FUN_00417de0(DAT_0048485c);
  return;
}


