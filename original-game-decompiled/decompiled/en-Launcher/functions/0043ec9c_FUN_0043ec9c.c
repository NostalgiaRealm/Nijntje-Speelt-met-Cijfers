
/* ==== FUN_0043ec9c @ 0043ec9c ==== 
 * signature: undefined __register FUN_0043ec9c(int param_1)
 * body: 0043ec9c-0043ed5b;0043ed63-0043ed67
 */

void FUN_0043ec9c(int param_1)

{
  UINT flags;
  int cx;
  HICON pHVar1;
  undefined4 *in_FS_OFFSET;
  int cy;
  undefined4 uVar2;
  int cInitial;
  int cGrow;
  POINT local_10;
  HIMAGELIST local_8;
  
  if (*(short *)(param_1 + 0x68) != -1) {
    cGrow = 1;
    cInitial = 0xe;
    flags = (**(code **)PTR_DAT_00483910)();
    cy = 0xd;
    cx = (**(code **)PTR_DAT_00483910)();
    local_8 = ImageList_Create(cx,cy,flags,cInitial,cGrow);
    uVar2 = *in_FS_OFFSET;
    *in_FS_OFFSET = &stack0xffffffd8;
    pHVar1 = (HICON)FUN_00454278(*(int *)PTR_DAT_00483bcc,(int)*(short *)(param_1 + 0x68));
    FUN_004280e8(local_8,pHVar1);
    pHVar1 = (HICON)FUN_00454278(*(int *)PTR_DAT_00483bcc,(int)*(short *)(param_1 + 0x68));
    FUN_004280e8(local_8,pHVar1);
    ImageList_SetDragCursorImage(local_8,0,0,0);
    ImageList_GetDragImage((POINT *)0x0,&local_10);
    ImageList_SetDragCursorImage(local_8,1,local_10.x,local_10.y);
    *in_FS_OFFSET = uVar2;
    ImageList_Destroy(local_8);
    return;
  }
  return;
}


