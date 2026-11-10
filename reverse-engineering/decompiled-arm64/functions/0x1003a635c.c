// rea decompile_all
// name: FUN_1003a635c
// address: 0x1003a635c
// body: available
// range: 0x1003a635c-0x1003a6587 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_1003a635c(long param_1,_StringGuts param_2,char *param_3,void *param_4)

{
  undefined1 auVar1 [16];
  undefined8 uVar2;
  char *pcVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  String SVar12;
  String SVar13;
  
  if (param_1 < 5) {
    if (param_1 < 2) {
      if (param_1 == 0) {
        auVar7._8_8_ = 0xeb00000000646569;
        auVar7._0_8_ = 0x6669636570736e75;
        return auVar7;
      }
      if (param_1 == 1) {
        auVar5._8_8_ = 0xed00006573696d6f;
        auVar5._0_8_ = 0x72706d6f4379656b;
        return auVar5;
      }
    }
    else {
      if (param_1 == 2) {
        uVar2 = 0x6f72706d6f436163;
LAB_1003a648c:
        auVar9._8_8_ = 0xec0000006573696d;
        auVar9._0_8_ = uVar2;
        return auVar9;
      }
      if (param_1 == 3) {
        pcVar3 = "affiliationChanged";
        goto LAB_1003a64e4;
      }
      if (param_1 == 4) {
        auVar4._8_8_ = 0xea00000000006465;
        auVar4._0_8_ = 0x6465737265707573;
        return auVar4;
      }
    }
  }
  else if (param_1 < 8) {
    if (param_1 == 5) {
      auVar8._8_8_ = 0x80000001005bfa20;
      auVar8._0_8_ = 0xd000000000000014;
      return auVar8;
    }
    if (param_1 == 6) {
      auVar6._8_8_ = 0xef646c6f48657461;
      auVar6._0_8_ = 0x6369666974726563;
      return auVar6;
    }
  }
  else {
    if (param_1 == 8) {
      auVar10._8_8_ = 0xed00004c52436d6f;
      auVar10._0_8_ = 0x724665766f6d6572;
      return auVar10;
    }
    if (param_1 == 9) {
      pcVar3 = "privilegeWithdrawn";
LAB_1003a64e4:
      auVar11._8_8_ = (ulong)(pcVar3 + -0x20) | 0x8000000000000000;
      auVar11._0_8_ = 0xd000000000000012;
      return auVar11;
    }
    if (param_1 == 10) {
      uVar2 = 0x6f72706d6f436161;
      goto LAB_1003a648c;
    }
  }
  Swift::_StringGuts::grow(0x11,param_2);
  _swift_bridgeObjectRelease(0xe000000000000000);
  SVar12 = Swift::CustomStringConvertible::get_description();
  SVar13.bridgeObject = param_4;
  SVar13.str = param_3;
  Swift::String::append(SVar12,SVar13);
  _swift_bridgeObjectRelease(SVar12.bridgeObject);
  auVar1._8_8_ = 0xef206e6f73616572;
  auVar1._0_8_ = 0x206e776f6e6b6e75;
  return auVar1;
}

