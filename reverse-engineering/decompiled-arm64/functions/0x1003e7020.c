// rea decompile_all
// name: FUN_1003e7020
// address: 0x1003e7020
// body: available
// range: 0x1003e7020-0x1003e7313 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1003e7310 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_1003e7020(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  undefined *puVar2;
  URL UVar3;
  undefined1 *puVar4;
  _StringObject _Var5;
  UnsafeBufferPointer<__int8> UVar6;
  undefined1 *puVar7;
  long extraout_x8;
  long extraout_x8_00;
  uint uVar8;
  undefined1 *puVar9;
  long lVar10;
  undefined8 auStack_c0 [2];
  undefined1 auStack_b0 [8];
  undefined *local_a8;
  undefined *local_a0;
  ulong uStack_98;
  byte local_85;
  undefined4 local_84;
  undefined8 local_80;
  undefined8 uStack_78;
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_1006fe318;
  puVar2 = &DAT_1007759f0;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar2 + -8) + 0x40));
  puVar7 = auStack_b0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  UVar3 = Foundation::URL::typeMetadataAccessor();
  lVar10 = *(long *)(UVar3.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar10 + 0x40));
  puVar9 = puVar7 + -(extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  Foundation::URL::_init();
  puVar4 = puVar7;
  (**(code **)(lVar10 + 0x30))(puVar7,1,UVar3.unknown);
  if ((int)puVar4 == 1) {
    FUN_1003e5be0(puVar7);
    uVar8 = 0;
    goto LAB_1003e72d4;
  }
  _Var5.unknown = puVar9;
  (**(code **)(lVar10 + 0x20))(puVar9,puVar7,UVar3.unknown);
  Foundation::URL::_get_host((URL)_Var5.unknown);
  if (puVar7 == (undefined1 *)0x0) {
    (**(code **)(lVar10 + 8))(puVar9,UVar3.unknown);
    uVar8 = 0;
    goto LAB_1003e72d4;
  }
  local_84 = 0;
  local_80 = 0;
  uStack_78 = 0;
  puVar4 = puVar7;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  *(undefined4 **)(puVar9 + -0x10) = &local_84;
  *(undefined8 **)(puVar9 + -8) = &local_80;
  local_a8 = _Var5.unknown;
  if ((((ulong)puVar4 >> 0x3c & 1) == 0) &&
     (((ulong)puVar7 & 0x2000000000000000) != 0 || ((ulong)_Var5.unknown & 0x1000000000000000) != 0)
     ) {
    if (((ulong)puVar7 >> 0x3d & 1) == 0) {
      if (((ulong)_Var5.unknown >> 0x3c & 1) == 0) {
        UVar6 = Swift::_StringObject::get_sharedUTF8(_Var5);
        if (UVar6.unknown == (undefined *)0x0) {
          FUN_1003e5c20(&local_a0);
          if ((byte)local_a0 == '\x01') goto LAB_1003e7214;
          goto LAB_1003e7294;
        }
      }
      else {
        UVar6.unknown = (undefined *)(((ulong)puVar7 & 0xfffffffffffffff) + 0x20);
      }
      FUN_1003e5c20(&local_a0,UVar6.unknown);
      local_85 = (byte)local_a0;
      goto LAB_1003e71a4;
    }
    uStack_98 = (ulong)puVar7 & 0xffffffffffffff;
    local_a0 = _Var5.unknown;
    iVar1 = _inet_pton(2,(char *)&local_a0,&local_84);
    if ((iVar1 == 1) || (iVar1 = _inet_pton(0x1e,(char *)&local_a0,&local_80), iVar1 == 1))
    goto LAB_1003e7214;
  }
  else {
    Swift::_StringGuts::__slowWithCString((_StringGuts)0x1003e5c20);
LAB_1003e71a4:
    if ((local_85 & 1) != 0) {
LAB_1003e7214:
      (**(code **)(lVar10 + 8))(puVar9,UVar3.unknown);
      _swift_bridgeObjectRelease(puVar7);
      uVar8 = 0;
      goto LAB_1003e72d4;
    }
  }
LAB_1003e7294:
  _swift_bridgeObjectRetain(param_4);
  puVar2 = local_a8;
  FUN_1003e032c(local_a8,puVar7,param_3,param_4);
  uVar8 = (uint)puVar2;
  _swift_bridgeObjectRelease(puVar7);
  _swift_bridgeObjectRelease(param_4);
  (**(code **)(lVar10 + 8))(puVar9,UVar3.unknown);
LAB_1003e72d4:
  if (*(long *)PTR____stack_chk_guard_1006fe318 != local_68) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return uVar8 & 1;
}

