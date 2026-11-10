// rea decompile_all
// name: FUN_1002db110
// address: 0x1002db110
// body: available
// range: 0x1002db110-0x1002db1bf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_1002db110(long param_1)

{
  long lVar1;
  long lVar2;
  code *pcVar3;
  
  lVar1 = 0x38;
  FUN_1002fc488();
  if (lVar1 != 0) {
    if (param_1 == 0) {
      param_1 = *(long *)(lVar1 + 0x28);
    }
    else {
      FUN_1002ba518();
      *(long *)(lVar1 + 0x28) = param_1;
    }
    if (param_1 != 0) {
      FUN_1002ba520();
    }
    *(undefined8 *)(lVar1 + 0x1c) = 0x100000004;
    FUN_1002c26e0(lVar1 + 0x30);
    if (((*(long *)(lVar1 + 0x28) != 0) &&
        (pcVar3 = *(code **)(*(long *)(lVar1 + 0x28) + 0x10), pcVar3 != (code *)0x0)) &&
       (lVar2 = lVar1, (*pcVar3)(), (int)lVar2 == 0)) {
      FUN_1002c26e8(&DAT_100772360,lVar1,lVar1 + 0x30);
      if (*(long *)(lVar1 + 0x28) != 0) {
        FUN_1002ba538();
      }
      FUN_1002fc508(lVar1);
      lVar1 = 0;
    }
  }
  return lVar1;
}

