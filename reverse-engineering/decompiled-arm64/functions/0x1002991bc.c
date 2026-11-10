// rea decompile_all
// name: FUN_1002991bc
// address: 0x1002991bc
// body: available
// range: 0x1002991bc-0x100299263 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_1002991bc(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
             long param_5)

{
  undefined8 *puVar1;
  ulong uVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined8 local_38;
  
  local_38 = 0;
  puVar1 = &local_38;
  if (param_1 != (undefined8 *)0x0) {
    puVar1 = param_1;
  }
  FUN_100299264();
  if (param_5 == 0) {
    puVar4 = puVar1;
    FUN_100297db8(puVar1,param_2,param_3,param_4,0x2000);
    iVar3 = (int)puVar4;
  }
  else {
    uVar2 = *(ulong *)(param_5 + 0x18) & 0x2000;
    if ((*(ulong *)(param_5 + 0x20) & 2) != 0) {
      uVar2 = *(ulong *)(param_5 + 0x18);
    }
    puVar4 = puVar1;
    FUN_100297dc4(puVar1,param_2,param_3,param_4,uVar2,*(undefined8 *)(param_5 + 8),
                  *(undefined8 *)(param_5 + 0x10));
    iVar3 = (int)puVar4;
  }
  if (iVar3 < 1) {
    uVar5 = 0;
  }
  else {
    uVar5 = *puVar1;
  }
  return uVar5;
}

