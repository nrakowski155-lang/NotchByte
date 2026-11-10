// rea decompile_all
// name: FUN_10019c138
// address: 0x10019c138
// body: available
// range: 0x10019c138-0x10019c24f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_10019c138(byte param_1,undefined8 param_2,char *param_3,void *param_4)

{
  undefined8 uVar1;
  String SVar2;
  String SVar3;
  undefined1 auVar4 [16];
  String SVar5;
  String SVar6;
  String local_68;
  undefined8 local_50;
  long lStack_48;
  String local_40;
  
  if (param_1 < 3) {
    if ((param_1 == 0) || (param_1 != 1)) goto LAB_10019c1cc;
    uVar1 = 5;
LAB_10019c18c:
    local_40.str = (char *)uVar1;
    local_68 = Swift::CustomStringConvertible::get_description();
    SVar2.bridgeObject = (void *)0xe600000000000000;
    SVar2.str = (char *)0x736c6c656320;
    SVar5.bridgeObject = param_4;
    SVar5.str = param_3;
    Swift::String::append(SVar2,SVar5);
    local_40.str = local_68.str;
    local_40.bridgeObject = local_68.bridgeObject;
  }
  else {
    if (param_1 < 5) {
      if (param_1 == 3) {
LAB_10019c188:
        uVar1 = 2;
        goto LAB_10019c18c;
      }
    }
    else if (param_1 == 5) goto LAB_10019c188;
LAB_10019c1cc:
    FUN_10019bb8c(&local_68);
    FUN_10003655c(&local_68,local_50);
    (**(code **)(lStack_48 + 0x10))(local_50,lStack_48);
    local_40 = Swift::CustomStringConvertible::get_description();
    FUN_100009f08(&local_68);
    SVar3.bridgeObject = (void *)0xe600000000000000;
    SVar3.str = (char *)0x736c6c656320;
    SVar6.bridgeObject = param_4;
    SVar6.str = param_3;
    Swift::String::append(SVar3,SVar6);
  }
  auVar4._8_8_ = local_40.bridgeObject;
  auVar4._0_8_ = local_40.str;
  return auVar4;
}

