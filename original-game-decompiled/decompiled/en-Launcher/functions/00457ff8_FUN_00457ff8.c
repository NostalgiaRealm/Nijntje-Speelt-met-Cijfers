
/* ==== FUN_00457ff8 @ 00457ff8 ==== 
 * signature: undefined __register FUN_00457ff8(int * param_1)
 * body: 00457ff8-0045805c
 */

void FUN_00457ff8(int *param_1)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar2;
  undefined4 *puVar3;
  code *pcStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  byte *local_10;
  undefined4 local_c;
  undefined1 local_8;
  
  puStack_18 = &stack0xfffffffc;
  local_10 = (byte *)0x0;
  pcStack_1c = thunk_FUN_00403bcc;
  pcStack_20 = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_20;
  local_c = *(undefined4 *)(*param_1 + 0x14);
  local_8 = 0;
  puVar3 = &local_c;
  uVar2 = 0;
  FUN_004060dc((undefined4 *)PTR_PTR_00483a30,(int *)&local_10);
  iVar1 = FUN_0040c0bc((int)FUN_00457fd8,'\x01',local_10,uVar2,puVar3);
  FUN_00403c04(iVar1);
  *in_FS_OFFSET = uVar2;
  pcStack_20 = FUN_00458064;
  FUN_004041c8((int *)&local_10);
  return;
}


