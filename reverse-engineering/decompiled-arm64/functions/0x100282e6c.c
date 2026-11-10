// rea decompile_all
// name: FUN_100282e6c
// address: 0x100282e6c
// body: available
// range: 0x100282e6c-0x100282f37 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100282e6c(long *param_1,long param_2,long param_3,long param_4,long param_5,long param_6,
                  long param_7,undefined8 param_8)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long local_70;
  long lStack_68;
  
  lVar1 = 0;
  if (param_4 != 0) {
    lVar1 = param_5 - param_4;
  }
  lVar2 = 0;
  if (param_6 != 0) {
    lVar2 = param_7 - param_6;
  }
  lVar3 = 0;
  if (param_2 != 0) {
    lVar3 = param_3 - param_2;
  }
  lVar4 = lVar3;
  FUN_100269200();
  local_70 = lVar4;
  lStack_68 = param_3;
  FUN_10026c018(&local_70,0);
  FUN_100282f58(&local_70,param_2,lVar3,param_4,lVar1,param_6,lVar2,param_8);
  param_1[1] = lStack_68;
  *param_1 = local_70;
  return;
}

