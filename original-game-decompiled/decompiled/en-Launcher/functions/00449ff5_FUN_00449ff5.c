
/* ==== FUN_00449ff5 @ 00449ff5 ==== 
 * signature: undefined4 __register FUN_00449ff5(int * param_1)
 * body: 00449ff5-00449ff7
 */

undefined4 FUN_00449ff5(int *param_1)

{
  HMENU pHVar1;
  char *pcVar2;
  int iVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined1 *puVar4;
  char acStack_204 [512];
  
  puVar4 = &stack0xfffffffc;
  acStack_204[0] = '\0';
  if (param_1[0xe] != 0) {
    pHVar1 = (HMENU)(**(code **)(*param_1 + 0x34))();
    FUN_00449f58(pHVar1,extraout_EDX,extraout_ECX,(int)puVar4);
  }
  if (param_1[0xf] != 0) {
    pcVar2 = FUN_00404688((undefined *)param_1[0xf]);
    iVar3 = FUN_004090d8(pcVar2,acStack_204);
    if (iVar3 == 0) {
      return 0;
    }
  }
  FUN_00404438(param_1 + 0xf,acStack_204,0x200);
  return 1;
}


