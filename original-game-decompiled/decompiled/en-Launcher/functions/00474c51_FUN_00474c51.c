
/* ==== FUN_00474c51 @ 00474c51 ==== 
 * signature: undefined __register FUN_00474c51(LPCSTR param_1, int * param_2, char param_3)
 * body: 00474c51-00474c53
 */

void FUN_00474c51(LPCSTR param_1,int *param_2,char param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_14c;
  code *pcStack_148;
  undefined1 *puStack_144;
  undefined4 uStack_140;
  code *pcStack_13c;
  undefined1 *puStack_138;
  int iStack_128;
  char acStack_124 [260];
  undefined *puStack_20;
  int *piStack_1c;
  int *piStack_18;
  int *piStack_14;
  char cStack_d;
  int *piStack_c;
  LPCSTR pCStack_8;
  
  iStack_128 = 0;
  piStack_14 = (int *)0x0;
  piStack_18 = (int *)0x0;
  piStack_1c = (int *)0x0;
  puStack_20 = (undefined *)0x0;
  puStack_138 = (undefined1 *)0x474c85;
  cStack_d = param_3;
  piStack_c = param_2;
  pCStack_8 = param_1;
  FUN_00404678((int)param_1);
  if (piStack_c != (int *)0x0) {
    *piStack_c = 0;
  }
  pcStack_13c = thunk_FUN_00403bcc;
  uStack_140 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_140;
  pcStack_148 = thunk_FUN_00403918;
  uStack_14c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_14c;
  puStack_144 = &stack0xfffffffc;
  puStack_138 = &stack0xfffffffc;
  FUN_00474944((undefined4 *)pCStack_8,&iStack_128);
  FUN_00404260((int *)&pCStack_8,iStack_128);
  FUN_00473dfc((IID *)PTR_DAT_0048381c,(int *)&piStack_14);
  FUN_00405c5c((int *)&piStack_18,piStack_14);
  FUN_00405c5c((int *)&piStack_1c,piStack_14);
  FUN_00404a20((BSTR)&puStack_20,pCStack_8);
  FUN_00404a30(puStack_20);
  piVar1 = piStack_1c;
  iVar2 = (**(code **)(*piStack_1c + 0x14))();
  if (iVar2 == 0) {
    if (cStack_d != '\0') {
      iVar2 = (**(code **)(*piStack_18 + 0x4c))();
      if (iVar2 != 0) goto LAB_00474d63;
    }
    iVar2 = (**(code **)(*piStack_18 + 0x28))();
    if (iVar2 == 0) {
      FUN_004043c0(piStack_c,acStack_124);
    }
  }
LAB_00474d63:
  *in_FS_OFFSET = piVar1;
  FUN_00474d79();
  return;
}


