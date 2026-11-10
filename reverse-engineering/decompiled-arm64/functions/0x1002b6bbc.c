// rea decompile_all
// name: FUN_1002b6bbc
// address: 0x1002b6bbc
// body: available
// range: 0x1002b6bbc-0x1002b6cbb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_1002b6bbc(undefined8 param_1,undefined8 param_2,undefined8 param_3,void *param_4,size_t param_5,
             undefined8 param_6)

{
  int iVar1;
  ulong uVar2;
  ulong *puVar3;
  undefined8 uVar4;
  void *local_68;
  void *local_60;
  ulong local_58;
  
  local_60 = (void *)0x0;
  uVar2 = 0x10;
  FUN_1002fc488();
  local_58 = uVar2;
  if (uVar2 != 0) {
    puVar3 = &local_58;
    local_68 = param_4;
    FUN_1002b76a0(puVar3,&local_68,param_5);
    uVar4 = 0;
    if ((puVar3 == (ulong *)0x0) || (local_68 != (void *)((long)param_4 + param_5)))
    goto LAB_1002b6c6c;
    uVar2 = local_58;
    FUN_1002b7710(local_58,&local_60);
    uVar4 = 0;
    if (((int)uVar2 < 0) || ((uVar2 & 0xffffffff) != param_5)) goto LAB_1002b6c6c;
    if ((param_5 == 0) || (iVar1 = _memcmp(param_4,local_60,param_5), iVar1 == 0)) {
      FUN_1002b6908(param_1,param_2,param_3,local_58,param_6);
      uVar4 = param_1;
      goto LAB_1002b6c6c;
    }
  }
  uVar4 = 0;
LAB_1002b6c6c:
  FUN_1002fc508(local_60);
  FUN_1002b641c(local_58);
  return uVar4;
}

