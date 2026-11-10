// rea decompile_all
// name: FUN_1002888e0
// address: 0x1002888e0
// body: available
// range: 0x1002888e0-0x1002889cf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0001002889b0) */

uint FUN_1002888e0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined1 param_4,
                  undefined8 param_5,undefined8 param_6)

{
  uint uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long unaff_x20;
  undefined1 auStack_c0 [16];
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined1 local_98;
  undefined8 local_90;
  undefined4 local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  
  uVar2 = param_5;
  uVar4 = param_5;
  uVar5 = param_6;
  local_70 = param_2;
  FUN_1002903d4();
  uVar3 = *(undefined8 *)(unaff_x20 + 0x10);
  FUN_1002bb9a4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  local_88 = (undefined4)uVar4;
  uVar1 = 0;
  local_b0 = param_5;
  uStack_a8 = param_6;
  local_a0 = param_3;
  local_98 = param_4;
  local_90 = uVar2;
  local_80 = uVar5;
  uStack_78 = uVar3;
  FUN_10028bbb4(FUN_10028ac14,auStack_c0,param_1,local_70);
  return uVar1 & 1;
}

