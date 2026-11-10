// rea decompile_all
// name: FUN_10028df1c
// address: 0x10028df1c
// body: available
// range: 0x10028df1c-0x10028dfe3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10028df1c(ulong *param_1,ulong param_2,undefined8 param_3)

{
  ulong *puVar1;
  ulong uVar2;
  ulong uVar3;
  ulong local_58;
  undefined8 uStack_50;
  undefined *local_40;
  undefined *puStack_38;
  
  local_40 = PTR___type_metadata_for_Swift_UnsafeRawBufferPointer_1007015d0;
  puStack_38 = 
  PTR___protocol_witness_table_for_Swift_UnsafeRawBufferPointer___Foundation_ContiguousBytes_in_Foundation_1006fdd38
  ;
  puVar1 = &local_58;
  local_58 = param_2;
  uStack_50 = param_3;
  FUN_10003655c(puVar1,PTR___type_metadata_for_Swift_UnsafeRawBufferPointer_1007015d0);
  uVar2 = *puVar1;
  if (uVar2 != 0) {
    uVar3 = puVar1[1];
    if (uVar3 != uVar2) {
      if ((long)(uVar3 - uVar2) < 0xf) {
        FUN_100269064();
        uVar3 = uVar3 & 0xffffffffffffff;
      }
      else if (uVar3 - uVar2 < 0x7fffffff) {
        FUN_100269180();
        uVar3 = uVar3 | 0x4000000000000000;
      }
      else {
        FUN_100269108();
        uVar3 = uVar3 | 0x8000000000000000;
      }
      goto LAB_10028df7c;
    }
  }
  uVar2 = 0;
  uVar3 = 0xc000000000000000;
LAB_10028df7c:
  FUN_100009f08(&local_58);
  *param_1 = uVar2;
  param_1[1] = uVar3;
  return;
}

