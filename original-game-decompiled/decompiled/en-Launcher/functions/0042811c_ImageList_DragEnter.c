
/* ==== COMCTL32.DLL::ImageList_DragEnter @ 0042811c ==== 
 * signature: BOOL __stdcall ImageList_DragEnter(HWND hwndLock, int x, int y)
 * body: 0042811c-00428121
 * thunk to: COMCTL32.DLL::ImageList_DragEnter
 */

BOOL __stdcall ImageList_DragEnter(HWND hwndLock,int x,int y)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0042811c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = ImageList_DragEnter(hwndLock,x,y);
  return BVar1;
}


