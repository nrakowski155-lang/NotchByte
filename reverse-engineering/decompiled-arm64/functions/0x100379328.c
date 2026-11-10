// rea decompile_all
// name: FUN_100379328
// address: 0x100379328
// body: available
// range: 0x100379328-0x1003793d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_100379328(void)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long *unaff_x20;
  long lVar6;
  undefined1 auVar7 [16];
  
  lVar5 = *unaff_x20;
  if (lVar5 == 0) {
    lVar4 = -0x14ffffffff8d9a8a;
    lVar3 = 0x726553205053434f;
  }
  else if (lVar5 == 1) {
    lVar4 = -0x1a00000000000000;
    lVar3 = 0x726575737349;
  }
  else {
    lVar1 = unaff_x20[2];
    lVar2 = unaff_x20[3];
    lVar6 = unaff_x20[1];
    lVar3 = lVar5;
    _swift_unknownObjectRetain(lVar5);
    lVar4 = lVar6;
    FUN_1004474c0();
    FUN_1003417b8(lVar5,lVar6,lVar1,lVar2);
  }
  auVar7._8_8_ = lVar4;
  auVar7._0_8_ = lVar3;
  return auVar7;
}

