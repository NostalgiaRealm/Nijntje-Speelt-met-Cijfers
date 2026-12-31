
/* ==== FUN_0041a390 @ 0041a390 ==== 
 * signature: undefined __register FUN_0041a390(int param_1, int * param_2)
 * body: 0041a390-0041a406
 */

void FUN_0041a390(int param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  int *local_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  local_8 = (int *)0x0;
  pcStack_18 = thunk_FUN_00403bcc;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  FUN_00405c18((int *)&local_8);
  if (param_2 != (int *)0x0) {
    iVar2 = FUN_004146ac(*(int *)**(undefined4 **)(param_1 + 0xc));
    piVar3 = FUN_00405c18((int *)&local_8);
    cVar1 = FUN_0040dc5c(param_2,(int *)(iVar2 + 5),piVar3);
    if (cVar1 == '\0') {
      FUN_00405c18((int *)&local_8);
    }
  }
  FUN_00414d9c(*(int **)(param_1 + 4),*(int *)(param_1 + 0xc),local_8);
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_0041a40e;
  pcStack_18 = (code *)0x41a406;
  FUN_00405c18((int *)&local_8);
  return;
}


