// rea decompile_all
// name: FUN_1003ebac0
// address: 0x1003ebac0
// body: available
// range: 0x1003ebac0-0x1003ebd57 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_1003ebac0(long param_1)

{
  undefined *puVar1;
  code *pcVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  undefined *puVar6;
  uint uVar7;
  long extraout_x8;
  ulong uVar8;
  ulong uVar9;
  long extraout_x12;
  long extraout_x13;
  undefined1 *puVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  ulong uVar14;
  undefined1 auStack_a0 [8];
  
  lVar3 = 0;
  FUN_100344010();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar3 + -8) + 0x40));
  puVar10 = auStack_a0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar1 = PTR___swiftEmptyDictionarySingleton_1007028f0;
  uVar8 = (long)puVar10 - extraout_x13;
  lVar3 = *(long *)(param_1 + 0x10);
  if (lVar3 != 0) {
    uVar12 = (ulong)*(byte *)(extraout_x12 + 0x50) + 0x20 &
             ((ulong)*(byte *)(extraout_x12 + 0x50) ^ 0xffffffffffffffff);
    param_1 = param_1 + uVar12;
    lVar11 = *(long *)(extraout_x12 + 0x48);
    do {
      uVar5 = uVar8;
      FUN_100341950(param_1);
      uVar14 = *(ulong *)(uVar8 + 0x130);
      uVar4 = uVar14;
      _swift_bridgeObjectRetain();
      FUN_1003d8be8();
      uVar9 = (ulong)~(uint)uVar5 & 1;
      if (SCARRY8(*(long *)(puVar1 + 0x10),uVar9)) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x1003ebd44);
        (*pcVar2)();
      }
      if (*(long *)(puVar1 + 0x18) < (long)(*(long *)(puVar1 + 0x10) + uVar9)) {
        uVar7 = 1;
        FUN_1003d99fc();
        uVar4 = uVar14;
        FUN_1003d8be8();
        if (((uint)uVar5 & 1) != (uVar7 & 1)) {
          Swift::_KEY_TYPE_OF_DICTIONARY_VIOLATES_HASHABLE_REQUIREMENTS();
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x1003ebd58);
          (*pcVar2)();
        }
      }
      if ((uVar5 & 1) == 0) {
        puVar6 = &DAT_100773f68;
        FUN_1001be828();
        _swift_allocObject();
        *(undefined8 *)(puVar6 + 0x18) = 2;
        *(undefined8 *)(puVar6 + 0x10) = 1;
        FUN_10023d79c(uVar8,puVar6 + uVar12);
        *(ulong *)(puVar1 + (uVar4 >> 6) * 8 + 0x40) =
             *(ulong *)(puVar1 + (uVar4 >> 6) * 8 + 0x40) | 1L << (uVar4 & 0x3f);
        *(ulong *)(*(long *)(puVar1 + 0x30) + uVar4 * 8) = uVar14;
        *(undefined **)(*(long *)(puVar1 + 0x38) + uVar4 * 8) = puVar6;
        if (SCARRY8(*(long *)(puVar1 + 0x10),1)) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x1003ebd48);
          (*pcVar2)();
        }
        *(long *)(puVar1 + 0x10) = *(long *)(puVar1 + 0x10) + 1;
      }
      else {
        _swift_bridgeObjectRelease(uVar14);
        lVar13 = *(long *)(puVar1 + 0x38);
        FUN_10023d79c(uVar8,puVar10);
        uVar14 = *(ulong *)(lVar13 + uVar4 * 8);
        uVar5 = uVar14;
        _swift_isUniquelyReferenced_nonNull_native();
        *(ulong *)(lVar13 + uVar4 * 8) = uVar14;
        uVar9 = uVar14;
        if ((uVar5 & 1) == 0) {
          uVar9 = 0;
          thunk_FUN_1003355e4(0,*(long *)(uVar14 + 0x10) + 1,1,uVar14);
          *(ulong *)(lVar13 + uVar4 * 8) = uVar9;
        }
        uVar5 = *(ulong *)(uVar9 + 0x10);
        uVar14 = uVar9;
        if (*(ulong *)(uVar9 + 0x18) >> 1 <= uVar5) {
          uVar14 = (ulong)(1 < *(ulong *)(uVar9 + 0x18));
          thunk_FUN_1003355e4(uVar14,uVar5 + 1,1,uVar9);
          *(ulong *)(lVar13 + uVar4 * 8) = uVar14;
        }
        *(ulong *)(uVar14 + 0x10) = uVar5 + 1;
        FUN_10023d79c(puVar10,uVar14 + uVar12 + uVar5 * lVar11);
      }
      param_1 = param_1 + lVar11;
      lVar3 = lVar3 + -1;
    } while (lVar3 != 0);
  }
  return puVar1;
}

