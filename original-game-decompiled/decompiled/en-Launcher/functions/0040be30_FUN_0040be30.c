
/* ==== FUN_0040be30 @ 0040be30 ==== 
 * signature: undefined __register FUN_0040be30(int * param_1, LPCVOID param_2, byte * param_3, byte * param_4)
 * body: 0040be30-0040bfae
 */

void FUN_0040be30(int *param_1,LPCVOID param_2,byte *param_3,byte *param_4)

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
  byte local_45c [256];
  byte *local_35c;
  undefined1 local_358;
  char *local_354;
  undefined1 local_350;
  int local_34c;
  undefined1 local_348;
  char *local_344;
  undefined1 local_340;
  undefined *local_33c;
  undefined1 local_338;
  _MEMORY_BASIC_INFORMATION local_334;
  byte local_316 [256];
  byte local_216 [261];
  char local_111 [261];
  int local_c;
  byte *local_8;
  
  local_8 = param_3;
  VirtualQuery(param_2,&local_334,0x1c);
  if (local_334.State == 0x1000) {
    DVar1 = GetModuleFileNameA(local_334.AllocationBase,(LPSTR)local_216,0x105);
    if (DVar1 != 0) {
      local_c = (int)param_2 - (int)local_334.AllocationBase;
      goto LAB_0040bea6;
    }
  }
  GetModuleFileNameA(DAT_00484668,(LPSTR)local_216,0x105);
  local_c = FUN_0040be20(param_2,extraout_DL);
LAB_0040bea6:
  pcVar2 = FUN_0040cf48(local_216,'\\');
  FUN_00409060(local_111,pcVar2 + 1,0x104);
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
  lpBuffer = local_316;
  uID = *(UINT *)(PTR_PTR_00483bb8 + 4);
  hInstance = (HINSTANCE)FUN_00405648((int)DAT_00484668);
  LoadStringA(hInstance,uID,(LPSTR)lpBuffer,iVar4);
  FUN_004033c8(*param_1,local_45c);
  local_35c = local_45c;
  local_358 = 4;
  local_354 = local_111;
  local_350 = 6;
  local_34c = local_c;
  local_348 = 5;
  local_340 = 6;
  local_338 = 6;
  local_344 = pcVar2;
  local_33c = puVar5;
  FUN_00409684(local_8,param_4,local_316,4,&local_35c);
  FUN_00408ffc((char *)local_8);
  return;
}


