// rea decompile_all
// name: FUN_1003bf0d0
// address: 0x1003bf0d0
// body: available
// range: 0x1003bf0d0-0x1003bf29b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003bf0d0(long param_1,_StringGuts param_2,char *param_3,void *param_4)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  long unaff_x21;
  String SVar4;
  String SVar5;
  
  FUN_100266380();
  lVar1 = param_1;
  FUN_1003a6070();
  if (unaff_x21 == 0) {
    if (lVar1 < 3) {
      if (lVar1 == 0) {
        FUN_100266cbc(param_1);
        return;
      }
      if (lVar1 == 1) {
        FUN_100266cbc(param_1);
        return;
      }
      if (lVar1 == 2) {
        FUN_100266cbc(param_1);
        return;
      }
    }
    else {
      if (lVar1 == 3) {
        FUN_100266cbc(param_1);
        return;
      }
      if (lVar1 == 5) {
        FUN_100266cbc(param_1);
        return;
      }
      if (lVar1 == 6) {
        FUN_100266cbc(param_1);
        return;
      }
    }
    Swift::_StringGuts::grow(0x23,param_2);
    _swift_bridgeObjectRelease(0xe000000000000000);
    SVar4 = Swift::CustomStringConvertible::get_description();
    SVar5.bridgeObject = param_4;
    SVar5.str = param_3;
    Swift::String::append(SVar4,SVar5);
    _swift_bridgeObjectRelease(SVar4.bridgeObject);
    uVar2 = 0xd000000000000021;
    puVar3 = (undefined8 *)0x80000001005c0130;
    FUN_100457cbc(0xd000000000000021,0x80000001005c0130,0xd00000000000001d,0x80000001005c0160,0x3d);
    _swift_bridgeObjectRelease();
    FUN_1003333f4();
    _swift_allocError(&DAT_10073b0e8,puVar3,0,0);
    *puVar3 = uVar2;
    _swift_willThrow();
  }
  FUN_100266cbc(param_1);
  return;
}

