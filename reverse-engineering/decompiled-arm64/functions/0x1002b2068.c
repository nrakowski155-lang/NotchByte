// rea decompile_all
// name: FUN_1002b2068
// address: 0x1002b2068
// body: available
// range: 0x1002b2068-0x1002b20ff inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_1002b2068(undefined4 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5)

{
  int iVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  
  iVar1 = (int)&local_60;
  lVar2 = 0xd0;
  FUN_1002fc488();
  if (lVar2 != 0) {
    *(undefined4 *)(lVar2 + 0xc0) = param_1;
    puVar3 = &local_50;
    local_60 = param_4;
    uStack_58 = param_5;
    local_50 = param_2;
    uStack_48 = param_3;
    FUN_1002a36e0(puVar3,lVar2 + 0xa0,lVar2 + 0xa8);
    if (((int)puVar3 == 0) || (FUN_1002a36e0(&local_60,lVar2 + 0xb0,lVar2 + 0xb8), iVar1 == 0)) {
      FUN_1002b2100(lVar2);
      lVar2 = 0;
    }
  }
  return lVar2;
}

