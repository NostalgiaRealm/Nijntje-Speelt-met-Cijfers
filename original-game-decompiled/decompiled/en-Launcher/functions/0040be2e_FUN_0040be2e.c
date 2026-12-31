
/* ==== FUN_0040be2e @ 0040be2e ==== 
 * signature: undefined __register FUN_0040be2e(int * param_1, char * param_2, byte * param_3, byte * param_4)
 * body: 0040be2e-0040be2f
 */

void FUN_0040be2e(int *param_1,char *param_2,byte *param_3,byte *param_4)

{
  DWORD DVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  HINSTANCE hInstance;
  char extraout_DL;
  undefined *puVar5;
  UINT uID;
  byte *lpBuffer;
  byte abStack_45c [256];
  byte *pbStack_35c;
  undefined1 uStack_358;
  char *pcStack_354;
  undefined1 uStack_350;
  int iStack_34c;
  undefined1 uStack_348;
  char *pcStack_344;
  undefined1 uStack_340;
  undefined *puStack_33c;
  undefined1 uStack_338;
  _MEMORY_BASIC_INFORMATION _Stack_334;
  byte abStack_316 [256];
  byte abStack_216 [261];
  char acStack_111 [261];
  int iStack_c;
  byte *pbStack_8;
  
  pbStack_8 = param_3;
  VirtualQuery(param_2,&_Stack_334,0x1c);
  if (_Stack_334.State == 0x1000) {
    DVar1 = GetModuleFileNameA(_Stack_334.AllocationBase,(LPSTR)abStack_216,0x105);
    if (DVar1 != 0) {
      iStack_c = (int)param_2 - (int)_Stack_334.AllocationBase;
      goto LAB_0040bea6;
    }
  }
  GetModuleFileNameA(DAT_00484668,(LPSTR)abStack_216,0x105);
  iStack_c = FUN_0040be20(param_2,extraout_DL);
LAB_0040bea6:
  pcVar2 = FUN_0040cf48(abStack_216,'\\');
  FUN_00409060(acStack_111,pcVar2 + 1,0x104);
  pcVar2 = "";
  puVar5 = &DAT_0040bfb0;
  uVar3 = FUN_00403604(param_1,(int)&DAT_004075f0);
  if ((char)uVar3 != '\0') {
    pcVar2 = FUN_00404688((undefined *)param_1[1]);
    iVar4 = FUN_00408ffc(pcVar2);
    if ((iVar4 != 0) && (pcVar2[iVar4 + -1] != '.')) {
      puVar5 = &DAT_0040bfb4;
    }
  }
  iVar4 = 0x100;
  lpBuffer = abStack_316;
  uID = *(UINT *)(PTR_PTR_00483bb8 + 4);
  hInstance = (HINSTANCE)FUN_00405648((int)DAT_00484668);
  LoadStringA(hInstance,uID,(LPSTR)lpBuffer,iVar4);
  FUN_004033c8(*param_1,abStack_45c);
  pbStack_35c = abStack_45c;
  uStack_358 = 4;
  pcStack_354 = acStack_111;
  uStack_350 = 6;
  iStack_34c = iStack_c;
  uStack_348 = 5;
  uStack_340 = 6;
  uStack_338 = 6;
  pcStack_344 = pcVar2;
  puStack_33c = puVar5;
  FUN_00409684(pbStack_8,param_4,abStack_316,4,&pbStack_35c);
  FUN_00408ffc((char *)pbStack_8);
  return;
}


