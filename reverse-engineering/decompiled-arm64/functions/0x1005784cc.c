// rea decompile_all
// name: FUN_1005784cc
// address: 0x1005784cc
// body: available
// range: 0x1005784cc-0x1005785df inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1005784cc(undefined8 param_1,long *param_2,undefined8 param_3,undefined8 param_4,
                  long param_5,long *param_6,undefined8 param_7)

{
  long extraout_x8;
  long extraout_x12;
  long lVar1;
  long lVar2;
  Publisher PVar3;
  long lVar4;
  long lVar5;
  code *pcVar6;
  undefined1 auStack_80 [8];
  undefined1 auStack_78 [24];
  
  FUN_1001be828();
  lVar5 = *(long *)(param_5 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar5 + 0x40));
  PVar3.unknown = auStack_80 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar4 = (long)PVar3.unknown - extraout_x12;
  pcVar6 = *(code **)(lVar5 + 0x10);
  (*pcVar6)(lVar4,param_1,param_5);
  lVar2 = *param_2;
  (*pcVar6)(PVar3.unknown,lVar4,param_5);
  lVar1 = *param_6;
  _swift_beginAccess(lVar2 + lVar1,auStack_78,0x21,0);
  FUN_1001be828(param_7);
  Combine::Published::_set_projectedValue((Published *)(lVar2 + lVar1),PVar3);
  _swift_endAccess(auStack_78);
  (**(code **)(lVar5 + 8))(lVar4,param_5);
  return;
}

