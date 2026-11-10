// rea decompile_all
// name: FUN_1003cce18
// address: 0x1003cce18
// body: available
// range: 0x1003cce18-0x1003ccf2f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0001003cced0) */

void FUN_1003cce18(undefined8 param_1,undefined8 param_2,long param_3)

{
  undefined8 uVar1;
  undefined *puVar2;
  undefined8 *unaff_x20;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined2 local_50;
  undefined8 local_38;
  
  puVar2 = &DAT_1007753f8;
  FUN_1001be828(&DAT_1007753f8);
  FUN_10042ae18(param_1,puVar2,param_2,*(undefined8 *)(param_3 + 8));
  if ((*(byte *)((long)unaff_x20 + 0x41) & 1) != 0) {
    local_38 = *unaff_x20;
    _swift_bridgeObjectRetain();
    FUN_1003ce114(&local_38);
    uVar1 = local_38;
    uStack_68 = unaff_x20[5];
    local_70 = unaff_x20[4];
    uStack_58 = unaff_x20[7];
    uStack_60 = unaff_x20[6];
    local_50 = *(undefined2 *)(unaff_x20 + 8);
    uStack_88 = unaff_x20[1];
    local_90 = *unaff_x20;
    uStack_78 = unaff_x20[3];
    uStack_80 = unaff_x20[2];
    FUN_10033c8e8(&local_90,FUN_10033b8f4);
    *unaff_x20 = uVar1;
    *(undefined1 *)((long)unaff_x20 + 0x41) = 1;
  }
  return;
}

