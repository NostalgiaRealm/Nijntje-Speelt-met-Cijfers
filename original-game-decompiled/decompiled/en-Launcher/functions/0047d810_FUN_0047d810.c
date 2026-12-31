
/* ==== FUN_0047d810 @ 0047d810 ==== 
 * signature: undefined __register FUN_0047d810(undefined4 * param_1, int * param_2, undefined4 param_3, int param_4)
 * body: 0047d810-0047d99d
 */

void FUN_0047d810(undefined4 *param_1,int *param_2,undefined4 param_3,int param_4)

{
  uint *puVar1;
  char cVar2;
  DWORD DVar3;
  undefined4 extraout_ECX;
  undefined4 *in_FS_OFFSET;
  bool bVar4;
  undefined1 uVar5;
  undefined *puVar6;
  undefined4 uStack_190;
  code *pcStack_18c;
  code *pcStack_188;
  undefined4 uStack_184;
  code *pcStack_180;
  undefined1 *puStack_17c;
  uint *local_174;
  uint *local_170;
  undefined4 *local_16c;
  undefined *local_168;
  WORD local_164 [4];
  uint local_15c;
  uint *local_158;
  undefined1 local_9;
  undefined4 *local_8;
  
  local_170 = (uint *)0x0;
  local_174 = (uint *)0x0;
  local_16c = (undefined4 *)0x0;
  local_168 = (undefined *)0x0;
  puStack_17c = (undefined1 *)0x47d841;
  local_8 = param_1;
  FUN_00404678((int)param_1);
  puStack_17c = (undefined1 *)0x47d852;
  FUN_00404b80((int)local_164,(int)&DAT_00407588);
  pcStack_180 = thunk_FUN_00403bcc;
  uStack_184 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_184;
  local_9 = 0;
  pcStack_188 = (code *)0x47d877;
  puStack_17c = &stack0xfffffffc;
  FUN_004044d4((int *)&local_168,local_8,(undefined4 *)&DAT_0047d9f4);
  pcStack_188 = (code *)0x47d88d;
  DVar3 = FUN_00408c6c(local_168,0x3f,local_164);
  pcStack_18c = thunk_FUN_00403bcc;
  uStack_190 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_190;
  pcStack_188 = (code *)&stack0xfffffffc;
  do {
    bVar4 = DVar3 == 0;
    if (!bVar4) {
      *in_FS_OFFSET = uStack_190;
      pcStack_188 = FUN_0047d9a5;
      pcStack_18c = (code *)0x47d99d;
      FUN_00408ce0((int)local_164);
      return;
    }
    FUN_004045d4(local_158,(uint *)&DAT_0047da00);
    if ((!bVar4) && (FUN_004045d4(local_158,(uint *)&DAT_0047da0c), !bVar4)) {
      uVar5 = (local_15c & 0x10) == 0;
      if ((bool)uVar5) {
        FUN_00408258((byte *)local_158,(int *)&local_170);
        puVar1 = local_170;
        FUN_00408258(*(byte **)(*(int *)(param_4 + -4) + 0x18),(int *)&local_174);
        FUN_004045d4(puVar1,local_174);
        if ((bool)uVar5) {
          local_9 = 1;
          FUN_004044d4(param_2,local_8,local_158);
          FUN_00403cb0();
          FUN_0047d9a5();
          return;
        }
      }
      else {
        puVar6 = &DAT_0047da18;
        FUN_00404548((int *)&local_16c,3);
        cVar2 = FUN_0047d810(local_16c,param_2,extraout_ECX,(int)puVar6);
        if (cVar2 != '\0') {
          local_9 = 1;
          FUN_00403cb0();
          FUN_0047d9a5();
          return;
        }
      }
    }
    DVar3 = FUN_00408cbc(local_164);
  } while( true );
}


