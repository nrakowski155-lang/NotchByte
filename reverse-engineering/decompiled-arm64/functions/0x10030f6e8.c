// rea decompile_all
// name: FUN_10030f6e8
// address: 0x10030f6e8
// body: available
// range: 0x10030f6e8-0x10030f7f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_10030f6e8(long *param_1,undefined8 param_2,undefined8 param_3,ulong param_4,undefined8 param_5,
             undefined8 param_6,undefined8 param_7)

{
  ulong uVar1;
  int iVar2;
  undefined8 uVar5;
  undefined1 *puVar6;
  undefined1 auStack_80 [48];
  int iVar3;
  int iVar4;
  
  iVar2 = (int)auStack_80;
  iVar3 = (int)auStack_80;
  puVar6 = auStack_80;
  iVar4 = (int)auStack_80;
  uVar1 = (ulong)*(ushort *)(param_1 + 1);
  if (param_4 <= *(ushort *)(param_1 + 1)) {
    uVar1 = param_4;
  }
  FUN_1002a2620(auStack_80,0);
  if ((iVar2 == 0) || (FUN_1002a2f98(auStack_80,(uint)uVar1 & 0xffff), iVar3 == 0)) {
    uVar5 = 0;
  }
  else {
    (**(code **)(*param_1 + 0x20))(auStack_80,uVar1,param_5,param_6,param_7);
    if ((puVar6 == (undefined1 *)0x0) || (FUN_1002a26d8(auStack_80,param_2,param_3), iVar4 == 0)) {
      uVar5 = 0;
      goto LAB_10030f7b8;
    }
    FUN_100309ae4(param_1[0x14d],FUN_100310328,FUN_10030f28c);
    param_1[0x14d] = (long)puVar6;
    uVar5 = 1;
  }
  puVar6 = (undefined1 *)0x0;
LAB_10030f7b8:
  FUN_1002a26b0(auStack_80);
  FUN_100309ae4(puVar6,FUN_100310328,FUN_10030f28c);
  return uVar5;
}

