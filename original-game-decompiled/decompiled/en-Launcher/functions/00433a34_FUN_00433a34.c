
/* ==== FUN_00433a34 @ 00433a34 ==== 
 * signature: undefined4 __register FUN_00433a34(void)
 * body: 00433a34-00433aea
 */

undefined4 FUN_00433a34(void)

{
  HANDLE pvVar1;
  uint uVar2;
  LONG LVar3;
  undefined4 uVar4;
  HWND in_stack_00000004;
  
  *(HWND *)((int)DAT_00482ad4 + 0x180) = in_stack_00000004;
  SetWindowLongA(in_stack_00000004,-4,*(LONG *)((int)DAT_00482ad4 + 0x18c));
  uVar2 = GetWindowLongA(in_stack_00000004,-0x10);
  if ((uVar2 & 0x40000000) != 0) {
    LVar3 = GetWindowLongA(in_stack_00000004,-0xc);
    if (LVar3 == 0) {
      SetWindowLongA(in_stack_00000004,-0xc,(LONG)in_stack_00000004);
    }
  }
  SetPropA(in_stack_00000004,(LPCSTR)(uint)DAT_00484b4e,DAT_00482ad4);
  SetPropA(in_stack_00000004,(LPCSTR)(uint)DAT_00484b4c,DAT_00482ad4);
  pvVar1 = DAT_00482ad4;
  DAT_00482ad4 = (HANDLE)0x0;
  uVar4 = (**(code **)((int)pvVar1 + 0x18c))();
  return uVar4;
}


