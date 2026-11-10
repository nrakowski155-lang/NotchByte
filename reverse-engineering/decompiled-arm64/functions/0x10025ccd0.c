// rea decompile_all
// name: FUN_10025ccd0
// address: 0x10025ccd0
// body: available
// range: 0x10025ccd0-0x10025cdaf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10025ccd0(undefined8 *param_1,undefined8 param_2)

{
  DateEncodingStrategy DVar1;
  undefined7 extraout_var;
  JSONEncoder *pJVar2;
  JSONEncoder *pJVar3;
  long extraout_x8;
  long lVar4;
  
  DVar1 = Foundation::JSONEncoder::DateEncodingStrategy::typeMetadataAccessor();
  lVar4 = *(long *)(CONCAT71(extraout_var,DVar1.value) + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar4 + 0x40));
  pJVar2 = Foundation::JSONEncoder::typeMetadataAccessor();
  pJVar3 = pJVar2;
  _swift_allocObject(pJVar2,*(undefined4 *)(pJVar2 + 0x30),*(undefined2 *)(pJVar2 + 0x34));
  pJVar3 = Foundation::JSONEncoder::init(pJVar3);
  (**(code **)(lVar4 + 0x68))
            (&stack0xffffffffffffffb0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),
             *(undefined4 *)
              PTR___enum_case_for_Foundation_JSONEncoder_DateEncodingStrategy_secondsSince1970_Foundation_JSONEncoder_DateEncodingStrategy_Type___>_Foundation_JSONEncoder_DateEncodingStrategy_1006fd308
             ,CONCAT71(extraout_var,DVar1.value));
  Foundation::JSONEncoder::set_dateEncodingStrategy
            (pJVar3,(DateEncodingStrategy)
                    (__int8)(&stack0xffffffffffffffb0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0)))
  ;
  param_1[3] = pJVar2;
  param_1[4] = &PTR_PTR_10071f1e0;
  *param_1 = pJVar3;
  FUN_100009f08(param_1);
  FUN_10009c110(param_2,param_1);
  return;
}

