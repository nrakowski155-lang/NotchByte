// rea decompile_all
// name: FUN_100299dcc
// address: 0x100299dcc
// body: available
// range: 0x100299dcc-0x100299e67 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_100299dcc(undefined8 param_1,undefined8 param_2)

{
  undefined1 *puVar1;
  int *piVar2;
  int local_98;
  int local_94;
  undefined1 auStack_90 [56];
  undefined1 auStack_58 [56];
  
  puVar1 = auStack_58;
  FUN_100299bb0(puVar1,param_1,1);
  if (((int)puVar1 != 0) && (FUN_10029aa78(param_2,auStack_90), (int)param_2 != 0)) {
    piVar2 = &local_94;
    FUN_10029ada4(piVar2,&local_98,auStack_90,auStack_58);
    if ((int)piVar2 != 0) {
      if (0 < local_94) {
        return 1;
      }
      if (-1 < local_94) {
        if (0 < local_98) {
          return 1;
        }
        return -(uint)(local_98 != 0);
      }
      return -1;
    }
  }
  return -2;
}

