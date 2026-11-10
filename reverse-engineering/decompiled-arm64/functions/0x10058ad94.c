// rea decompile_all
// name: FUN_10058ad94
// address: 0x10058ad94
// body: available
// range: 0x10058ad94-0x10058aeb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10058ad94(undefined8 param_1,long param_2,undefined8 param_3,undefined8 param_4,
                  long param_5,undefined8 param_6,undefined8 param_7)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  long extraout_x8;
  long extraout_x12;
  code *pcVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined8 local_80;
  long lStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  
  lVar7 = *(long *)(param_5 + -8);
  lVar3 = param_5;
  uVar2 = param_7;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar7 + 0x40));
  lVar5 = (long)&local_80 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar6 = lVar5 - extraout_x12;
  lVar1 = 0;
  local_80 = param_4;
  lStack_78 = lVar3;
  local_70 = param_6;
  uStack_68 = uVar2;
  FUN_10058a4e8(0,&local_80);
  pcVar4 = *(code **)(param_2 + *(int *)(lVar1 + 0x40));
  uVar2 = param_3;
  FUN_10058aeb4(param_3,lVar1);
  (*pcVar4)(lVar5,param_3,(uint)uVar2 & 1);
  thunk_FUN_1000b5580(lVar6,lVar5,param_5,param_7);
  pcVar4 = *(code **)(lVar7 + 8);
  (*pcVar4)(lVar5,param_5);
  FUN_1000b5580(param_1,lVar6,param_5,param_7);
  (*pcVar4)(lVar6,param_5);
  return;
}

