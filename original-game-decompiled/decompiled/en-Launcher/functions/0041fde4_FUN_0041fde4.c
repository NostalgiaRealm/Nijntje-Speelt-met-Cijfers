
/* ==== FUN_0041fde4 @ 0041fde4 ==== 
 * signature: undefined __register FUN_0041fde4(int param_1, undefined4 * param_2)
 * body: 0041fde4-0041fe6a
 */

void FUN_0041fde4(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined4 *local_14;
  undefined1 local_d;
  undefined4 *local_c;
  int local_8;
  
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  pcStack_18 = (code *)0x41fe08;
  local_14 = param_2;
  local_c = param_2;
  local_8 = param_1;
  FUN_0041fce8(param_1);
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  local_14[1] = local_14[1] + -1;
  local_d = local_14[1] == 0;
  if ((bool)local_d) {
    puVar1 = *(undefined4 **)(local_8 + 4);
    if (*(undefined4 **)(local_8 + 4) == local_c) {
      *(undefined4 *)(local_8 + 4) = *local_c;
    }
    else {
      do {
        puVar2 = puVar1;
        puVar1 = (undefined4 *)*puVar2;
      } while (puVar1 != local_c);
      *puVar2 = *local_c;
    }
  }
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_0041fe72;
  uStack_1c = 0x41fe6a;
  FUN_0041fcf4(local_8);
  return;
}


