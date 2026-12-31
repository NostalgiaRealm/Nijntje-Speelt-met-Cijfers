
/* ==== FUN_00446bbc @ 00446bbc ==== 
 * signature: undefined4 __register FUN_00446bbc(int param_1)
 * body: 00446bbc-00446c04
 */

undefined4 FUN_00446bbc(int param_1)

{
  undefined4 uVar1;
  HMENU pHVar2;
  
  if (*(int *)(param_1 + 0x34) == 0) {
    uVar1 = FUN_00403604(*(int **)(param_1 + 4),(int)&PTR_FUN_004458d0);
    if ((char)uVar1 == '\0') {
      pHVar2 = CreateMenu();
      *(HMENU *)(param_1 + 0x34) = pHVar2;
    }
    else {
      pHVar2 = CreatePopupMenu();
      *(HMENU *)(param_1 + 0x34) = pHVar2;
    }
    if (*(int *)(param_1 + 0x34) == 0) {
      FUN_00445c64((undefined4 *)PTR_PTR_00483830);
    }
    FUN_0044694c(param_1);
  }
  return *(undefined4 *)(param_1 + 0x34);
}


