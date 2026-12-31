
/* ==== FUN_0047fcec @ 0047fcec ==== 
 * signature: undefined __register FUN_0047fcec(int * param_1, uint param_2, undefined4 param_3, undefined4 param_4, int param_5, undefined4 param_6, int param_7, undefined4 param_8, undefined4 * param_9, int * param_10, undefined4 param_11, undefined4 param_12, undefined * param_13)
 * body: 0047fcec-0047fd0f;0047fd4a-0047fd51
 */

/* WARNING: Removing unreachable block (ram,0x0047fd0b) */

void FUN_0047fcec(int *param_1,uint param_2,undefined4 param_3,undefined4 param_4,int param_5,
                 undefined4 param_6,int param_7,undefined4 param_8,undefined4 *param_9,int *param_10
                 ,undefined4 param_11,undefined4 param_12,undefined *param_13)

{
  char *pcVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  uint uVar4;
  undefined4 unaff_EBX;
  char *unaff_ESI;
  int unaff_EDI;
  undefined4 *in_FS_OFFSET;
  
  pcVar1 = (char *)((int)param_1 * 9 + 0x44);
  *pcVar1 = *pcVar1 + (char)((uint)unaff_EBX >> 8);
  *unaff_ESI = *unaff_ESI + (char)unaff_EBX;
  uVar4 = param_2 | *(uint *)(unaff_EDI + 0x6a);
  uVar3 = (undefined2)uVar4;
  out(*unaff_ESI,uVar3);
  out(*(undefined4 *)(unaff_ESI + 1),uVar3);
  if (uVar4 == 0) {
    uVar2 = in(0);
    *(undefined1 *)(unaff_EDI + 1) = uVar2;
    FUN_004044d4((int *)(param_5 + -4),*(undefined4 **)(param_7 + 0x310),(undefined4 *)"_Show");
    FUN_0047fec0(param_7,*(int *)(param_5 + -4),1);
    if (*(int *)(param_7 + 0x314) != 0) {
      FUN_0042cb94(*(int *)(param_7 + 0x2fc),'\x01');
    }
    *in_FS_OFFSET = param_11;
    FUN_004041c8((int *)(param_5 + -4));
    return;
  }
  FUN_0047fd10(param_1);
  return;
}


