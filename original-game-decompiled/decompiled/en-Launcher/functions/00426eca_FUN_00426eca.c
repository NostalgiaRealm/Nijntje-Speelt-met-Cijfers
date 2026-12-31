
/* ==== FUN_00426eca @ 00426eca ==== 
 * signature: undefined __register FUN_00426eca(int * param_1, int param_2, undefined4 param_3)
 * body: 00426eca-00426ecb
 */

void FUN_00426eca(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  if (param_2 != param_1[0xd]) {
    if (param_2 == 0x20000000) {
      *(undefined1 *)(param_1 + 0xe) = 0;
    }
    else {
      *(undefined1 *)(param_1 + 0xe) = 1;
    }
    param_1[0xd] = param_2;
    iVar1 = param_1[10];
    if (1 < *(int *)(iVar1 + 4)) {
      FUN_00426060(param_1,param_2,param_3);
      FUN_00425980((int)param_1,*(HBITMAP *)(iVar1 + 8),*(HPALETTE *)(iVar1 + 0x10),
                   (undefined4 *)(iVar1 + 0x18));
    }
    (**(code **)(*param_1 + 0x10))(param_1,param_1);
  }
  return;
}


