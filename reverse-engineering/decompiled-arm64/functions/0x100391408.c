// rea decompile_all
// name: FUN_100391408
// address: 0x100391408
// body: available
// range: 0x100391408-0x10039153f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_100391408(long param_1)

{
  code *pcVar1;
  bool bVar2;
  undefined *puVar3;
  undefined8 *puVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  char *pcVar8;
  undefined *puVar9;
  undefined8 local_40 [2];
  
  puVar4 = local_40;
  lVar5 = *(long *)(param_1 + 0x10);
  puVar3 = PTR___swiftEmptyArrayStorage_1007028e8;
  if (lVar5 == 0) {
    lVar6 = 0;
LAB_100391454:
    if (lVar6 != lVar5) {
      puVar9 = (undefined *)0x1;
      while( true ) {
        if (lVar5 < lVar6) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)SoftwareBreakpoint(1,0x100391538);
          (*pcVar1)();
        }
        if (lVar6 < 0) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)SoftwareBreakpoint(1,0x10039153c);
          (*pcVar1)();
        }
        if (lVar5 <= lVar6) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)SoftwareBreakpoint(1,0x100391540);
          (*pcVar1)();
        }
        lVar7 = lVar6 + 1;
        if (lVar7 == lVar5) break;
        pcVar8 = (char *)(param_1 + 0xa8 + lVar6 * 0x48);
        while( true ) {
          if (lVar5 <= lVar7) {
                    /* WARNING: Does not return */
            pcVar1 = (code *)SoftwareBreakpoint(1,0x100391534);
            (*pcVar1)();
          }
          if (*pcVar8 == '\x01') break;
          lVar7 = lVar7 + 1;
          pcVar8 = pcVar8 + 0x48;
          if (lVar5 == lVar7) goto LAB_1003914c4;
        }
        bVar2 = SCARRY8((long)puVar9,1);
        puVar9 = puVar9 + 1;
        lVar6 = lVar7;
        if (bVar2) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)SoftwareBreakpoint(1,0x1003914c4);
          (*pcVar1)();
        }
      }
LAB_1003914c4:
      if (puVar9 != (undefined *)0x0) {
        puVar3 = puVar9;
        FUN_100391864(puVar9,0);
        _swift_bridgeObjectRetain(param_1);
        FUN_1004117f4(local_40,puVar3 + 0x20,puVar9,param_1);
        _swift_bridgeObjectRelease(local_40[0]);
        if (puVar4 != (undefined8 *)puVar9) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)SoftwareBreakpoint(1,0x100391510);
          (*pcVar1)();
        }
      }
    }
  }
  else {
    lVar6 = 0;
    pcVar8 = (char *)(param_1 + 0x60);
    do {
      if (*pcVar8 == '\x01') goto LAB_100391454;
      lVar6 = lVar6 + 1;
      pcVar8 = pcVar8 + 0x48;
    } while (lVar5 != lVar6);
  }
  return puVar3;
}

