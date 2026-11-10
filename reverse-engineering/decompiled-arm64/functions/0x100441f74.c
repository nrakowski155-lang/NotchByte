// rea decompile_all
// name: FUN_100441f74
// address: 0x100441f74
// body: available
// range: 0x100441f74-0x10044205b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_100441f74(undefined8 *param_1,undefined8 *param_2,char param_3)

{
  code *pcVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 unaff_x24;
  
  puVar3 = (undefined8 *)*param_1;
  if ((puVar3 == param_2) && (*(char *)(param_1 + 1) == param_3)) {
    if ((*(byte *)(param_1 + 7) & 1) == 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x10044205c);
      (*pcVar1)();
    }
    unaff_x24 = param_1[2];
    _swift_unknownObjectRetain(unaff_x24);
    FUN_100266cbc(param_1);
  }
  else {
    FUN_100457fcc(puVar3,*(char *)(param_1 + 1),0xd00000000000001f,0x80000001005bf050,0x1d);
    puVar2 = puVar3;
    FUN_100431cf4();
    _swift_allocError(&DAT_10073b0e8,puVar2,0,0);
    *puVar2 = puVar3;
    _swift_willThrow();
    FUN_100266cbc(param_1);
  }
  return unaff_x24;
}

