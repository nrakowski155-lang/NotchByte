// rea decompile_all
// name: FUN_1004b1978
// address: 0x1004b1978
// body: available
// range: 0x1004b1978-0x1004b1aff inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004b1978(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  uint param_5,undefined8 param_6,uint param_7)

{
  long lVar1;
  Date DVar2;
  undefined8 uVar3;
  long extraout_x8;
  long extraout_x12;
  code *pcVar4;
  long lVar5;
  long lVar6;
  undefined8 uStack_a0;
  uint local_94;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  
  lVar1 = 0;
  local_94 = param_7;
  local_90 = param_4;
  uStack_88 = param_6;
  local_80 = param_1;
  FUN_1004c74cc();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar1 + -8) + 0x40));
  lVar5 = (long)&uStack_a0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar6 = lVar5 - extraout_x12;
  DVar2 = Foundation::Date::typeMetadataAccessor();
  pcVar4 = *(code **)(*(long *)(DVar2.unknown + -8) + 0x10);
  (*pcVar4)(lVar6);
  if (DAT_10077a4f8 != -1) {
    _swift_once(&DAT_10077a4f8,FUN_1004fb7dc);
  }
  uVar3 = 0;
  FUN_1004cc158(0);
  FUN_100009074();
  _swift_beginAccess();
  FUN_100009368(uVar3,lVar6 + *(int *)(lVar1 + 0x14),FUN_1004cc158);
  *(undefined8 *)(lVar6 + *(int *)(lVar1 + 0x18)) = 0;
  FUN_1004bf5f4(lVar5,param_2,param_3,local_90,param_5 & 1,uStack_88,local_94 & 1);
  FUN_1004ad198(lVar6);
  (*pcVar4)(local_80,lVar5,DVar2.unknown);
  FUN_1004ad198(lVar5);
  return;
}

