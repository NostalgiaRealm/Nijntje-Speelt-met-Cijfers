
/* ==== FUN_004773cc @ 004773cc ==== 
 * signature: bool __register FUN_004773cc(int param_1, int param_2, char param_3)
 * body: 004773cc-00477438
 */

bool FUN_004773cc(int param_1,int param_2,char param_3)

{
  int iVar1;
  undefined1 local_10;
  
  local_10 = true;
  if (param_2 != 0) {
    iVar1 = 0;
    while ((((-1 < iVar1 && (iVar1 < *(int *)(param_2 + 0xc))) &&
            (*(char *)(*(int *)PTR_DAT_00483a70 + 0x9c) == '\0')) &&
           (*(char *)(param_1 + 4) == '\0'))) {
      iVar1 = FUN_0047a308(param_2,iVar1);
    }
    local_10 = -1 < iVar1;
  }
  if ((*(char *)(param_1 + 4) != '\0') && (param_3 != '\0')) {
    if (*(short *)(param_1 + 10) != 0) {
      (**(code **)(param_1 + 8))(*(undefined4 *)(param_1 + 0xc),param_1);
    }
    *(undefined1 *)(param_1 + 4) = 0;
  }
  return local_10;
}


