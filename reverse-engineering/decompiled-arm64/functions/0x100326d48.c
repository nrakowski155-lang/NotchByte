// rea decompile_all
// name: FUN_100326d48
// address: 0x100326d48
// body: available
// range: 0x100326d48-0x100326e0b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_100326d48(long param_1,undefined8 param_2,long param_3,int param_4)

{
  int iVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  ulong uVar6;
  undefined8 local_48;
  ulong uStack_40;
  undefined8 local_38;
  
  lVar2 = param_1;
  FUN_100326e0c(param_1,param_2,0xffffffff);
  if ((int)lVar2 < 0) {
    return (undefined8 *)0xffffffff;
  }
  FUN_100326ea4(param_1,lVar2);
  if (param_1 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = *(undefined8 *)(param_1 + 8);
  }
  local_38 = 0;
  puVar3 = &local_38;
  FUN_100298c10(puVar3,uVar4);
  puVar5 = (undefined8 *)0xffffffff;
  if (-1 < (int)puVar3) {
    uVar6 = (ulong)puVar3 & 0xffffffff;
    local_48 = local_38;
    iVar1 = (int)&local_48;
    uStack_40 = uVar6;
    FUN_1002a3780();
    if (iVar1 == 0) {
      puVar5 = puVar3;
      if (param_3 == 0) goto LAB_100326dc4;
      if ((int)puVar3 < param_4) {
        puVar3 = &local_48;
        FUN_1002a3a50(puVar3,param_3,uVar6);
        if ((int)puVar3 != 0) {
          *(undefined1 *)(param_3 + uVar6) = 0;
          goto LAB_100326dc4;
        }
      }
    }
    puVar5 = (undefined8 *)0xffffffff;
  }
LAB_100326dc4:
  FUN_1002fc508(local_38);
  return puVar5;
}

