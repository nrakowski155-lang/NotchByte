// rea decompile_all
// name: FUN_100158f74
// address: 0x100158f74
// body: available
// range: 0x100158f74-0x100159093 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100158f74(undefined8 *param_1)

{
  undefined4 uVar1;
  DateEncodingStrategy DVar2;
  undefined7 extraout_var;
  JSONEncoder *pJVar4;
  JSONEncoder *this;
  JSONEncoder *pJVar5;
  long extraout_x8;
  undefined1 *puVar6;
  long lVar7;
  code *pcVar8;
  undefined1 auStack_80 [8];
  JSONEncoder *local_78 [3];
  JSONEncoder *local_60;
  undefined **ppuStack_58;
  long lVar3;
  
  DVar2 = Foundation::JSONEncoder::DateEncodingStrategy::typeMetadataAccessor();
  lVar3 = CONCAT71(extraout_var,DVar2.value);
  lVar7 = *(long *)(lVar3 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar7 + 0x40));
  puVar6 = auStack_80 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  pJVar4 = Foundation::JSONEncoder::typeMetadataAccessor();
  pJVar5 = pJVar4;
  _swift_allocObject(pJVar4,*(undefined4 *)(pJVar4 + 0x30),*(undefined2 *)(pJVar4 + 0x34));
  this = Foundation::JSONEncoder::init(pJVar5);
  uVar1 = *(undefined4 *)
           PTR___enum_case_for_Foundation_JSONEncoder_DateEncodingStrategy_secondsSince1970_Foundation_JSONEncoder_DateEncodingStrategy_Type___>_Foundation_JSONEncoder_DateEncodingStrategy_1006fd308
  ;
  pcVar8 = *(code **)(lVar7 + 0x68);
  (*pcVar8)(puVar6,uVar1,lVar3);
  Foundation::JSONEncoder::set_dateEncodingStrategy(this,(DateEncodingStrategy)(__int8)puVar6);
  ppuStack_58 = &PTR_PTR_10071f1e0;
  pJVar5 = pJVar4;
  local_78[0] = this;
  local_60 = pJVar4;
  _swift_allocObject(pJVar4,*(undefined4 *)(pJVar4 + 0x30),*(undefined2 *)(pJVar4 + 0x34));
  pJVar5 = Foundation::JSONEncoder::init(pJVar5);
  (*pcVar8)(puVar6,uVar1,lVar3);
  Foundation::JSONEncoder::set_dateEncodingStrategy(pJVar5,(DateEncodingStrategy)(__int8)puVar6);
  param_1[3] = pJVar4;
  param_1[4] = &PTR_PTR_10071f1e0;
  *param_1 = pJVar5;
  FUN_100009f08(param_1);
  FUN_10009c110(local_78,param_1);
  return;
}

