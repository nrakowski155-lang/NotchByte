// rea decompile_all
// name: FUN_1000fb3a4
// address: 0x1000fb3a4
// body: available
// range: 0x1000fb3a4-0x1000fb47b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_1000fb3a4(long param_1)

{
  ulong uVar1;
  long lVar2;
  code *pcVar3;
  bool bVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  long lVar8;
  
  if (param_1 < 1) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(1,0x1000fb47c);
    (*pcVar3)();
  }
  lVar8 = 1;
  puVar7 = PTR___swiftEmptyArrayStorage_1007028e8;
  while( true ) {
    lVar2 = 0;
    if (lVar8 != 0) {
      lVar2 = param_1 / lVar8;
    }
    if (param_1 == lVar2 * lVar8) {
      puVar5 = puVar7;
      _swift_isUniquelyReferenced_nonNull_native();
      puVar6 = puVar7;
      if (((ulong)puVar5 & 1) == 0) {
        puVar6 = (undefined *)0x0;
        FUN_10016fa10(0,*(long *)(puVar7 + 0x10) + 1,1,puVar7);
      }
      uVar1 = *(ulong *)(puVar6 + 0x10);
      puVar7 = puVar6;
      if (*(ulong *)(puVar6 + 0x18) >> 1 <= uVar1) {
        puVar7 = (undefined *)(ulong)(1 < *(ulong *)(puVar6 + 0x18));
        FUN_10016fa10(puVar7,uVar1 + 1,1,puVar6);
      }
      *(ulong *)(puVar7 + 0x10) = uVar1 + 1;
      *(long *)(puVar7 + uVar1 * 8 + 0x20) = lVar8;
    }
    if (param_1 == lVar8) break;
    bVar4 = SCARRY8(lVar8,1);
    lVar8 = lVar8 + 1;
    if (bVar4) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x1000fb478);
      (*pcVar3)();
    }
  }
  return puVar7;
}

