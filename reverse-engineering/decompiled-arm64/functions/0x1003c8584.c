// rea decompile_all
// name: FUN_1003c8584
// address: 0x1003c8584
// body: available
// range: 0x1003c8584-0x1003c876b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003c8584(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  code *pcVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 extraout_x8;
  undefined8 extraout_x8_00;
  undefined8 *unaff_x20;
  long unaff_x21;
  
  puVar5 = (undefined8 *)*unaff_x20;
  uVar2 = unaff_x20[1];
  if (*(char *)(unaff_x20 + 4) == '\0') {
    FUN_10000fdac();
    FUN_100375a94();
    if (unaff_x21 != 0) {
      _swift_unexpectedError();
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(1,0x1003c876c);
      (*pcVar4)();
    }
    puVar6 = puVar5;
    FUN_10043afd0();
    (*(code *)PTR____chkstk_darwin_1006fe2d8)(*puVar6);
    FUN_10033af88(extraout_x8_00);
    _swift_unknownObjectRelease(puVar5);
  }
  else if (*(char *)(unaff_x20 + 4) == '\x01') {
    _swift_bridgeObjectRetain(uVar2);
    FUN_1003cabac(puVar5,uVar2);
    FUN_10000fdac();
    FUN_10043afa0();
    (*(code *)PTR____chkstk_darwin_1006fe2d8)(*unaff_x20);
    FUN_10033af88(extraout_x8);
    _swift_release(puVar5);
  }
  else {
    uVar1 = unaff_x20[2];
    uVar3 = unaff_x20[3];
    FUN_10000fdac();
    FUN_10039e364(puVar5,uVar2,uVar1,uVar3);
    FUN_10000fdac();
  }
  return;
}

