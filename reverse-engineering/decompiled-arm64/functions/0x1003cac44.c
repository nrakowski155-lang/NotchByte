// rea decompile_all
// name: FUN_1003cac44
// address: 0x1003cac44
// body: available
// range: 0x1003cac44-0x1003cad2f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003cac44(undefined8 param_1,undefined8 param_2,long param_3,ulong param_4)

{
  code *pcVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long unaff_x21;
  
  if (SBORROW8(param_4 >> 1,param_3)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x1003cad30);
    (*pcVar1)();
  }
  if ((long)((param_4 >> 1) - param_3) < 1) {
    puVar2 = (undefined8 *)0xd000000000000016;
    FUN_100457cbc(0xd000000000000016,0x80000001005aa580,0xd000000000000020,0x80000001005aa550,0x3a);
    puVar3 = puVar2;
    FUN_1003333f4();
    _swift_allocError(&DAT_10073b0e8,puVar3,0,0);
    *puVar3 = puVar2;
    _swift_willThrow();
  }
  else {
    _swift_unknownObjectRetain();
    do {
      FUN_1004469dc();
      if (unaff_x21 != 0) break;
      if (SBORROW8(param_4 >> 1,param_3)) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1,0x1003cad2c);
        (*pcVar1)();
      }
    } while (0 < (long)((param_4 >> 1) - param_3));
    _swift_unknownObjectRelease(param_1);
  }
  return;
}

