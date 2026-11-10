// rea decompile_all
// name: FUN_10013a410
// address: 0x10013a410
// body: available
// range: 0x10013a410-0x10013a4fb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10013a410(void)

{
  undefined *puVar1;
  code *pcVar2;
  bool bVar3;
  undefined *puVar4;
  undefined *puVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long unaff_x20;
  
  puVar4 = &DAT_1007687f0;
  FUN_1000025c4();
  _swift_allocObject();
  puVar5 = puVar4;
  _malloc_size();
  puVar1 = puVar5 + -0x19;
  if (0x1f < (long)puVar5) {
    puVar1 = puVar5 + -0x20;
  }
  *(undefined8 *)(puVar4 + 0x10) = 0x100;
  *(long *)(puVar4 + 0x18) = ((long)puVar1 >> 3) << 1;
  lVar7 = 0x20;
  lVar6 = 0;
  while( true ) {
    if (lVar6 == 0xff) {
      lVar8 = 0;
    }
    else {
      lVar8 = lVar6 + 1;
      if (SCARRY8(lVar6,1)) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x10013a4fc);
        (*pcVar2)();
      }
    }
    *(long *)(puVar4 + lVar7) = lVar6;
    if (lVar7 == 0x818) break;
    lVar7 = lVar7 + 8;
    bVar3 = lVar6 == 0xff;
    lVar6 = lVar8;
    if (bVar3) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x10013a4a0);
      (*pcVar2)();
    }
  }
  FUN_10013ac48();
  _swift_bridgeObjectRetain();
  FUN_10013ab68();
  *(undefined **)(unaff_x20 + 0x10) = puVar4;
  puVar4 = &DAT_100768e98;
  FUN_1000025c4();
  _swift_initStaticObject();
  *(undefined **)(unaff_x20 + 0x18) = puVar4;
  return;
}

