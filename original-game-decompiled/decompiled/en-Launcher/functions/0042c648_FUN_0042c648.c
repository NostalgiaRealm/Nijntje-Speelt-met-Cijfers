
/* ==== FUN_0042c648 @ 0042c648 ==== 
 * signature: undefined __register FUN_0042c648(int * param_1)
 * body: 0042c648-0042c6f8
 */

void FUN_0042c648(int *param_1)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_2c;
  tagRECT local_1c;
  undefined1 local_9;
  int *local_8;
  
  local_8 = param_1;
  if ((*(byte *)(param_1 + 7) & 0x10) != 0) {
    piVar1 = (int *)param_1[0x58];
    FUN_00420f58((int *)piVar1[4],1);
    FUN_00421278((int *)piVar1[5],'\x01');
    uStackY_2c = 0x42c691;
    FUN_00421604(piVar1,0,0,local_8[0x13],local_8[0x12]);
  }
  local_9 = (undefined1)local_8[0x5f];
  *(undefined1 *)(local_8 + 0x5f) = 1;
  uStackY_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_2c;
  piVar1 = (int *)local_8[0x58];
  FUN_0042c51c(local_8,&local_1c);
  FUN_0042164c(piVar1,&local_1c,*(int **)(local_8[0x5a] + 0xc));
  *in_FS_OFFSET = uStackY_2c;
  *(undefined1 *)(local_8 + 0x5f) = local_9;
  return;
}


