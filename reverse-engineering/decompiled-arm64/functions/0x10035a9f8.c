// rea decompile_all
// name: FUN_10035a9f8
// address: 0x10035a9f8
// body: available
// range: 0x10035a9f8-0x10035acf3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10035a9f8(long param_1)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  uint uVar4;
  ulong uVar5;
  long extraout_x8;
  ulong uVar6;
  long extraout_x12;
  long extraout_x13;
  code *pcVar7;
  long unaff_x20;
  long lVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  long local_90;
  long local_88;
  ulong local_80;
  long local_78;
  long local_68;
  
  lVar1 = 0;
  FUN_100344010();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar1 + -8) + 0x40));
  lVar8 = (long)&local_90 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  local_78 = lVar8 - extraout_x13;
  lVar1 = *(long *)(param_1 + 0x10);
  if (lVar1 != 0) {
    local_80 = (ulong)*(byte *)(extraout_x12 + 0x50) + 0x20 &
               ((ulong)*(byte *)(extraout_x12 + 0x50) ^ 0xffffffffffffffff);
    lVar9 = param_1 + local_80;
    local_88 = *(long *)(extraout_x12 + 0x48);
    local_90 = param_1;
    _swift_bridgeObjectRetain(param_1);
    pcVar7 = (code *)0x0;
    do {
      lVar12 = local_78;
      FUN_100009368(lVar9,local_78,FUN_100344010);
      uVar11 = *(ulong *)(lVar12 + 0x130);
      FUN_100014e4c(lVar12,lVar8,FUN_100344010);
      _swift_bridgeObjectRetain(uVar11);
      uVar5 = 0;
      FUN_100009ecc(pcVar7);
      uVar2 = *(ulong *)(unaff_x20 + 8);
      _swift_isUniquelyReferenced_nonNull_native();
      uVar4 = (uint)uVar2;
      lVar12 = *(long *)(unaff_x20 + 8);
      uVar3 = uVar11;
      local_68 = lVar12;
      FUN_1003d8bf4();
      uVar6 = (ulong)~(uint)uVar5 & 1;
      if (SCARRY8(*(long *)(lVar12 + 0x10),uVar6)) {
                    /* WARNING: Does not return */
        pcVar7 = (code *)SoftwareBreakpoint(1,0x10035ace0);
        (*pcVar7)();
      }
      if (*(long *)(lVar12 + 0x18) < (long)(*(long *)(lVar12 + 0x10) + uVar6)) {
        FUN_1003d92b0();
        lVar12 = local_68;
        uVar3 = uVar11;
        FUN_1003d8bf4();
        if (((uint)uVar5 & 1) != (uVar4 & 1)) {
          Swift::_KEY_TYPE_OF_DICTIONARY_VIOLATES_HASHABLE_REQUIREMENTS();
                    /* WARNING: Does not return */
          pcVar7 = (code *)SoftwareBreakpoint(1,0x10035acf4);
          (*pcVar7)();
        }
      }
      else if ((uVar2 & 1) == 0) {
        FUN_1003d90f4();
        lVar12 = local_68;
      }
      *(long *)(unaff_x20 + 8) = lVar12;
      if ((uVar5 & 1) == 0) {
        _swift_retain(lVar12);
        FUN_1003740cc(&local_68);
        lVar10 = lVar12 + (uVar3 >> 6) * 8;
        *(ulong *)(lVar10 + 0x40) = *(ulong *)(lVar10 + 0x40) | 1L << (uVar3 & 0x3f);
        *(ulong *)(*(long *)(lVar12 + 0x30) + uVar3 * 8) = uVar11;
        *(long *)(*(long *)(lVar12 + 0x38) + uVar3 * 8) = local_68;
        if (SCARRY8(*(long *)(lVar12 + 0x10),1)) {
                    /* WARNING: Does not return */
          pcVar7 = (code *)SoftwareBreakpoint(1,0x10035ace4);
          (*pcVar7)();
        }
        *(long *)(lVar12 + 0x10) = *(long *)(lVar12 + 0x10) + 1;
        _swift_bridgeObjectRetain(uVar11);
      }
      else {
        _swift_retain(lVar12);
      }
      lVar10 = *(long *)(lVar12 + 0x38);
      _swift_release(lVar12);
      uVar6 = *(ulong *)(lVar10 + uVar3 * 8);
      uVar2 = uVar6;
      _swift_isUniquelyReferenced_nonNull_native();
      *(ulong *)(lVar10 + uVar3 * 8) = uVar6;
      uVar5 = uVar6;
      if ((uVar2 & 1) == 0) {
        uVar5 = 0;
        thunk_FUN_1003355e4(0,*(long *)(uVar6 + 0x10) + 1,1,uVar6);
        *(ulong *)(lVar10 + uVar3 * 8) = uVar5;
      }
      uVar2 = *(ulong *)(uVar5 + 0x10);
      uVar6 = uVar5;
      if (*(ulong *)(uVar5 + 0x18) >> 1 <= uVar2) {
        uVar6 = (ulong)(1 < *(ulong *)(uVar5 + 0x18));
        thunk_FUN_1003355e4(uVar6,uVar2 + 1,1,uVar5);
        *(ulong *)(lVar10 + uVar3 * 8) = uVar6;
      }
      lVar12 = local_88;
      *(ulong *)(uVar6 + 0x10) = uVar2 + 1;
      FUN_100014e4c(lVar8,uVar6 + local_80 + uVar2 * local_88,FUN_100344010);
      _swift_bridgeObjectRelease(uVar11);
      lVar9 = lVar9 + lVar12;
      pcVar7 = FUN_1003740cc;
      lVar1 = lVar1 + -1;
    } while (lVar1 != 0);
    _swift_bridgeObjectRelease(local_90);
  }
  return;
}

