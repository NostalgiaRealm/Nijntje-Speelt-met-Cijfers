
/* ==== FUN_0043a1c2 @ 0043a1c2 ==== 
 * signature: uint __register FUN_0043a1c2(uint param_1, int param_2, LPCSTR param_3)
 * body: 0043a1c2-0043a1c3
 */

uint FUN_0043a1c2(uint param_1,int param_2,LPCSTR param_3)

{
  undefined4 uVar1;
  BOOL BVar2;
  
  if (param_3 != (LPCSTR)0x0) {
    uVar1 = *(undefined4 *)(param_2 + 0x34);
    BVar2 = GetClassInfoA(DAT_00484668,param_3,(LPWNDCLASSA)(param_2 + 0x24));
    if (BVar2 == 0) {
      BVar2 = GetClassInfoA((HINSTANCE)0x0,param_3,(LPWNDCLASSA)(param_2 + 0x24));
      if (BVar2 == 0) {
        BVar2 = GetClassInfoA(*(HINSTANCE *)PTR_DAT_004838f4,param_3,(LPWNDCLASSA)(param_2 + 0x24));
        if (BVar2 == 0) {
          GetClassInfoA(*(HINSTANCE *)(param_2 + 0x34),param_3,(LPWNDCLASSA)(param_2 + 0x24));
        }
      }
    }
    *(undefined4 *)(param_2 + 0x34) = uVar1;
    param_1 = *(uint *)(param_2 + 0x24) & 0xffffbf1f | 3;
    *(uint *)(param_2 + 0x24) = param_1;
  }
  return param_1;
}


