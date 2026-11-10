// rea decompile_all
// name: FUN_100446d60
// address: 0x100446d60
// body: available
// range: 0x100446d60-0x100446f8f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x000100446f84) */

ulong FUN_100446d60(undefined *param_1,undefined8 param_2,long param_3,ulong param_4)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  code *pcVar4;
  undefined *puVar5;
  undefined *puVar6;
  ulong uVar7;
  ulong uVar8;
  undefined *puVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  
  if (SBORROW8(param_4 >> 1,param_3)) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(1,0x100446f38);
    (*pcVar4)();
  }
  puVar5 = param_1;
  _swift_unknownObjectRetain();
  puVar9 = PTR___swiftEmptyArrayStorage_1007028e8;
  if ((long)((param_4 >> 1) - param_3) < 1) {
    lVar10 = *(long *)(PTR___swiftEmptyArrayStorage_1007028e8 + 0x10);
  }
  else {
    do {
      FUN_1004469dc();
      puVar6 = puVar9;
      _swift_isUniquelyReferenced_nonNull_native();
      if (((ulong)puVar6 & 1) == 0) {
        puVar6 = (undefined *)0x0;
        FUN_100430b8c(0,*(long *)(puVar9 + 0x10) + 1,1,puVar9);
        puVar9 = puVar6;
      }
      uVar7 = *(ulong *)(puVar9 + 0x10);
      lVar10 = uVar7 + 1;
      if (*(ulong *)(puVar9 + 0x18) >> 1 <= uVar7) {
        puVar6 = (undefined *)(ulong)(1 < *(ulong *)(puVar9 + 0x18));
        FUN_100430b8c(puVar6,lVar10,1,puVar9);
        puVar9 = puVar6;
      }
      *(long *)(puVar9 + 0x10) = lVar10;
      *(undefined **)(puVar9 + uVar7 * 8 + 0x20) = puVar5;
      if (SBORROW8(param_4 >> 1,param_3)) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x100446f34);
        (*pcVar4)();
      }
      puVar5 = puVar6;
    } while (0 < (long)((param_4 >> 1) - param_3));
  }
  uVar7 = 0;
  FUN_100430b8c(0,lVar10 + 1,0,PTR___swiftEmptyArrayStorage_1007028e8);
  lVar10 = *(long *)(puVar9 + 0x10);
  if (lVar10 != 0) {
    uVar11 = *(ulong *)(puVar9 + 0x20);
    uVar3 = *(ulong *)(uVar7 + 0x10);
    uVar12 = *(ulong *)(uVar7 + 0x18);
    uVar13 = uVar12 >> 1;
    lVar1 = uVar3 + 1;
    _swift_bridgeObjectRetain(puVar9);
    uVar8 = uVar7;
    if (uVar13 <= uVar3) {
      uVar8 = (ulong)(1 < uVar12);
      FUN_100430b8c(uVar8,lVar1,1,uVar7);
      uVar12 = *(ulong *)(uVar8 + 0x18);
      uVar13 = uVar12 >> 1;
    }
    *(long *)(uVar8 + 0x10) = lVar1;
    *(ulong *)(uVar8 + uVar3 * 8 + 0x20) = uVar11 / 0x28;
    lVar2 = uVar3 + 2;
    uVar7 = uVar8;
    if ((long)uVar13 < lVar2) {
      uVar7 = (ulong)(1 < uVar12);
      FUN_100430b8c(uVar7,lVar2,1,uVar8);
    }
    *(long *)(uVar7 + 0x10) = lVar2;
    *(ulong *)(uVar7 + lVar1 * 8 + 0x20) = uVar11 % 0x28;
    FUN_100439954(puVar9,puVar9 + 0x20,1,lVar10 << 1 | 1);
    _swift_unknownObjectRelease(param_1);
    _swift_bridgeObjectRelease_n(puVar9,2);
    return uVar7;
  }
                    /* WARNING: Does not return */
  pcVar4 = (code *)SoftwareBreakpoint(1,0x100446f3c);
  (*pcVar4)();
}

