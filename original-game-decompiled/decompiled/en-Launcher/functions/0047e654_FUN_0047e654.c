
/* ==== FUN_0047e654 @ 0047e654 ==== 
 * signature: undefined __register FUN_0047e654(char * param_1, undefined2 param_2)
 * body: 0047e654-0047e65b
 */

void FUN_0047e654(char *param_1,undefined2 param_2)

{
  char cVar1;
  undefined1 *unaff_ESI;
  int unaff_EDI;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  undefined4 uVar2;
  code *pcStack_18;
  uint *puStack_8;
  
  if (SBORROW4(unaff_EDI,1)) {
    pcStack_18 = (code *)&stack0xfffffffc;
    puStack_8 = (uint *)0x0;
    uStack_20 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_20;
    if ((param_1[0x20] == '\0') &&
       (cVar1 = FUN_0047e72c((int)param_1,(int *)&puStack_8), cVar1 != '\0')) {
      FUN_0047e790((int)param_1,puStack_8,(int *)&stack0xfffffff4);
    }
    *in_FS_OFFSET = uStack_20;
    pcStack_18 = FUN_0047e721;
    FUN_004041ec((int *)&stack0xfffffff4,2);
    return;
  }
  out(*unaff_ESI,param_2);
  *param_1 = *param_1 + (char)param_1;
  *param_1 = *param_1 + (char)param_1;
  puStack_8 = (uint *)0x0;
  pcStack_18 = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_18;
  uVar2 = 0x47e67d;
  FUN_004084a8(*(int *)(param_1 + 0x38),(int *)&puStack_8);
  if (puStack_8 != (uint *)0x0) {
    uVar2 = 0;
    uStack_20 = 0x47e697;
    FUN_004765b4(*(undefined4 *)(param_1 + 0x2c),puStack_8,*(uint **)(param_1 + 0x34),'\0');
  }
  *in_FS_OFFSET = uVar2;
  pcStack_18 = (code *)0x47e6ae;
  FUN_004041c8((int *)&puStack_8);
  return;
}


