// rea decompile_all
// name: FUN_100279968
// address: 0x100279968
// body: available
// range: 0x100279968-0x100279c33 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_100279968(long param_1,ulong param_2,ulong param_3)

{
  byte bVar1;
  undefined *puVar2;
  code *pcVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  undefined *puVar7;
  uint uVar8;
  long extraout_x8;
  ulong uVar9;
  undefined1 *puVar10;
  ulong uVar11;
  long extraout_x12;
  ulong uVar12;
  long lVar13;
  long lVar14;
  undefined1 auStack_a0 [8];
  
  lVar4 = 0;
  FUN_100344010();
  lVar4 = *(long *)(lVar4 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar4 + 0x40));
  puVar10 = auStack_a0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar2 = PTR___swiftEmptyDictionarySingleton_1007028f0;
  uVar9 = (long)puVar10 - extraout_x12;
  while( true ) {
    if (param_3 >> 1 == param_2) {
      return puVar2;
    }
    if ((long)(param_3 >> 1) <= (long)param_2) break;
    lVar14 = *(long *)(lVar4 + 0x48);
    uVar6 = uVar9;
    FUN_100009368(param_1 + lVar14 * param_2,uVar9,FUN_100344010);
    uVar12 = *(ulong *)(uVar9 + 0x130);
    uVar5 = uVar12;
    _swift_bridgeObjectRetain();
    FUN_100250828();
    uVar11 = (ulong)~(uint)uVar6 & 1;
    if (SCARRY8(*(long *)(puVar2 + 0x10),uVar11)) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x100279c20);
      (*pcVar3)();
    }
    if (*(long *)(puVar2 + 0x18) < (long)(*(long *)(puVar2 + 0x10) + uVar11)) {
      uVar8 = 1;
      FUN_10025a76c();
      uVar5 = uVar12;
      FUN_100250828();
      if (((uint)uVar6 & 1) != (uVar8 & 1)) {
        Swift::_KEY_TYPE_OF_DICTIONARY_VIOLATES_HASHABLE_REQUIREMENTS();
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x100279c34);
        (*pcVar3)();
      }
    }
    if ((uVar6 & 1) == 0) {
      puVar7 = &DAT_1007709a8;
      FUN_1001be828();
      bVar1 = *(byte *)(lVar4 + 0x50);
      _swift_allocObject();
      *(undefined8 *)(puVar7 + 0x18) = 2;
      *(undefined8 *)(puVar7 + 0x10) = 1;
      FUN_100014e4c(uVar9,puVar7 + ((ulong)bVar1 + 0x20 & ((ulong)bVar1 ^ 0xffffffffffffffff)),
                    FUN_100344010);
      *(ulong *)(puVar2 + (uVar5 >> 6) * 8 + 0x40) =
           *(ulong *)(puVar2 + (uVar5 >> 6) * 8 + 0x40) | 1L << (uVar5 & 0x3f);
      *(ulong *)(*(long *)(puVar2 + 0x30) + uVar5 * 8) = uVar12;
      *(undefined **)(*(long *)(puVar2 + 0x38) + uVar5 * 8) = puVar7;
      if (SCARRY8(*(long *)(puVar2 + 0x10),1)) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x100279c24);
        (*pcVar3)();
      }
      *(long *)(puVar2 + 0x10) = *(long *)(puVar2 + 0x10) + 1;
    }
    else {
      _swift_bridgeObjectRelease(uVar12);
      lVar13 = *(long *)(puVar2 + 0x38);
      FUN_100014e4c(uVar9,puVar10,FUN_100344010);
      uVar12 = *(ulong *)(lVar13 + uVar5 * 8);
      uVar6 = uVar12;
      _swift_isUniquelyReferenced_nonNull_native();
      *(ulong *)(lVar13 + uVar5 * 8) = uVar12;
      uVar11 = uVar12;
      if ((uVar6 & 1) == 0) {
        uVar11 = 0;
        FUN_100251ae0(0,*(long *)(uVar12 + 0x10) + 1,1,uVar12);
        *(ulong *)(lVar13 + uVar5 * 8) = uVar11;
      }
      uVar6 = *(ulong *)(uVar11 + 0x10);
      uVar12 = uVar11;
      if (*(ulong *)(uVar11 + 0x18) >> 1 <= uVar6) {
        uVar12 = (ulong)(1 < *(ulong *)(uVar11 + 0x18));
        FUN_100251ae0(uVar12,uVar6 + 1,1,uVar11);
        *(ulong *)(lVar13 + uVar5 * 8) = uVar12;
      }
      *(ulong *)(uVar12 + 0x10) = uVar6 + 1;
      FUN_100014e4c(puVar10,uVar12 + ((ulong)*(byte *)(lVar4 + 0x50) + 0x20 &
                                     ((ulong)*(byte *)(lVar4 + 0x50) ^ 0xffffffffffffffff)) +
                            uVar6 * lVar14,FUN_100344010);
    }
    param_2 = param_2 + 1;
  }
                    /* WARNING: Does not return */
  pcVar3 = (code *)SoftwareBreakpoint(1,0x100279c1c);
  (*pcVar3)();
}

