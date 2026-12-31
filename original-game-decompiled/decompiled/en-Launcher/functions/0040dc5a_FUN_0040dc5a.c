
/* ==== FUN_0040dc5a @ 0040dc5a ==== 
 * signature: undefined __register FUN_0040dc5a(int * param_1, int * param_2, int * param_3)
 * body: 0040dc5a-0040dc5b
 */

void FUN_0040dc5a(int *param_1,int *param_2,int *param_3)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  undefined4 *puStack_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  puStack_8 = (undefined4 *)0x0;
  pcStack_1c = thunk_FUN_00403bcc;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  if (param_1 != (int *)0x0) {
    piVar2 = FUN_00405c18((int *)&puStack_8);
    cVar1 = FUN_0040352c(param_1,(int *)&DAT_0040dce4,piVar2);
    if ((cVar1 == '\0') || (uVar3 = FUN_0040dc38(puStack_8), (char)uVar3 == '\0')) {
      FUN_0040352c(param_1,param_2,param_3);
    }
  }
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_0040dcda;
  pcStack_1c = (code *)0x40dcd2;
  FUN_00405c18((int *)&puStack_8);
  return;
}


