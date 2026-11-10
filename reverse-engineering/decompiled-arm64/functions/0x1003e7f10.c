// rea decompile_all
// name: FUN_1003e7f10
// address: 0x1003e7f10
// body: available
// range: 0x1003e7f10-0x1003e81ff inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1003e81fc to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003e7f10(void)

{
  int iVar1;
  _StringObject _Var2;
  UnsafeBufferPointer<__int8> UVar3;
  ulong uVar4;
  byte bVar5;
  undefined8 *unaff_x20;
  undefined1 auStack_b0 [16];
  undefined **local_a0;
  undefined *local_88;
  ulong uStack_80;
  undefined *local_70;
  ulong uStack_68;
  long local_58;
  
  local_58 = *(long *)PTR____stack_chk_guard_1006fe318;
  bVar5 = *(byte *)(unaff_x20 + 2);
  if (bVar5 < 0xfe) {
    _Var2.unknown = (undefined *)*unaff_x20;
    uVar4 = unaff_x20[1];
    if (-1 < (char)bVar5) {
      bVar5 = bVar5 & 1;
      goto LAB_1003e815c;
    }
    local_88 = (undefined *)((ulong)local_88 & 0xffffffff00000000);
    (*(code *)PTR____chkstk_darwin_1006fe2d8)();
    local_a0 = &local_88;
    if (((uVar4 >> 0x3c & 1) == 0) &&
       ((uVar4 & 0x2000000000000000) != 0 || ((ulong)_Var2.unknown & 0x1000000000000000) != 0)) {
      if ((uVar4 >> 0x3d & 1) == 0) {
        if (((ulong)_Var2.unknown >> 0x3c & 1) == 0) {
          UVar3 = Swift::_StringObject::get_sharedUTF8(_Var2);
        }
        else {
          UVar3.unknown = (undefined *)((uVar4 & 0xfffffffffffffff) + 0x20);
        }
        FUN_1003ea3a4(&local_70,UVar3.unknown);
        iVar1 = (int)local_70;
      }
      else {
        uStack_68 = uVar4 & 0xffffffffffffff;
        local_70 = _Var2.unknown;
        iVar1 = _inet_pton(2,(char *)&local_70,&local_88);
      }
    }
    else {
      Swift::_StringGuts::__slowWithCString((_StringGuts)0x1003ea3a4);
      iVar1 = (int)local_70;
    }
    if (iVar1 == 1) {
      FUN_1003e7b78(_Var2.unknown,uVar4,bVar5);
      bVar5 = 0;
      *unaff_x20 = (undefined *)((ulong)local_88 & 0xffffffff);
      unaff_x20[1] = 0;
      *(undefined1 *)(unaff_x20 + 2) = 0;
      _Var2.unknown = (undefined *)((ulong)local_88 & 0xffffffff);
      uVar4 = 0;
      goto LAB_1003e815c;
    }
    local_70 = (undefined *)0x0;
    uStack_68 = 0;
    (*(code *)PTR____chkstk_darwin_1006fe2d8)();
    local_a0 = &local_70;
    if (((uVar4 >> 0x3c & 1) == 0) &&
       ((uVar4 & 0x2000000000000000) != 0 || ((ulong)_Var2.unknown & 0x1000000000000000) != 0)) {
      if ((uVar4 >> 0x3d & 1) == 0) {
        if (((ulong)_Var2.unknown >> 0x3c & 1) == 0) {
          UVar3 = Swift::_StringObject::get_sharedUTF8(_Var2);
        }
        else {
          UVar3.unknown = (undefined *)((uVar4 & 0xfffffffffffffff) + 0x20);
        }
        FUN_1003ea3dc(&local_88,UVar3.unknown,auStack_b0);
        iVar1 = (int)local_88;
        FUN_1003e7b78(_Var2.unknown,uVar4,bVar5);
      }
      else {
        uStack_80 = uVar4 & 0xffffffffffffff;
        local_88 = _Var2.unknown;
        iVar1 = _inet_pton(0x1e,(char *)&local_88,&local_70);
        FUN_1003e7b78(_Var2.unknown,uVar4,bVar5);
      }
    }
    else {
      Swift::_StringGuts::__slowWithCString((_StringGuts)0x1003ea3dc);
      FUN_1003e7b78(_Var2.unknown,uVar4,bVar5);
      iVar1 = (int)local_88;
    }
    if (iVar1 == 1) {
      *unaff_x20 = local_70;
      unaff_x20[1] = uStack_68;
      bVar5 = 1;
      *(undefined1 *)(unaff_x20 + 2) = 1;
      _Var2.unknown = local_70;
      uVar4 = uStack_68;
      goto LAB_1003e815c;
    }
    *unaff_x20 = 0;
    unaff_x20[1] = 0;
    *(undefined1 *)(unaff_x20 + 2) = 0xfe;
  }
  bVar5 = 0xff;
  _Var2.unknown = (undefined *)0x0;
  uVar4 = 0;
LAB_1003e815c:
  if (*(long *)PTR____stack_chk_guard_1006fe318 != local_58) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(_Var2.unknown,uVar4,bVar5);
  }
  return;
}

