
/* ==== FUN_00433a18 @ 00433a18 ==== 
 * signature: char * __register FUN_00433a18(char * param_1, undefined2 param_2)
 * body: 00433a18-00433a1f
 */

char * FUN_00433a18(char *param_1,undefined2 param_2)

{
  HANDLE pvVar1;
  undefined4 uVar2;
  undefined4 *unaff_EBX;
  int unaff_EBP;
  undefined4 *unaff_ESI;
  
  out(*unaff_ESI,param_2);
  if (unaff_EBP != 1) {
    SetPropA(*(HWND *)(unaff_EBP + 7),(LPCSTR)(uint)DAT_00484b4e,DAT_00482ad4);
    SetPropA(*(HWND *)(unaff_EBP + 7),(LPCSTR)(uint)DAT_00484b4c,DAT_00482ad4);
    pvVar1 = DAT_00482ad4;
    DAT_00482ad4 = (HANDLE)0x0;
    uVar2 = (**(code **)((int)pvVar1 + 0x18c))();
    *(undefined4 *)(unaff_EBP + -5) = uVar2;
    return (char *)*unaff_EBX;
  }
  if (*param_1 == '\0') {
    *param_1 = '\x01';
    return param_1;
  }
  if (*param_1 == '\x01') {
    *param_1 = '\0';
  }
  return param_1;
}


