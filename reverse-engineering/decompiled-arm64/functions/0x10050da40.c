// rea decompile_all
// name: FUN_10050da40
// address: 0x10050da40
// body: available
// range: 0x10050da40-0x10050dbbf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10050da40(double param_1,char param_2,Date param_3,long param_4)

{
  code *pcVar1;
  long lVar2;
  Date DVar3;
  code *pcVar4;
  code *pcVar5;
  code *pcVar6;
  undefined1 auStack_80 [32];
  
  pcVar1 = (code *)auStack_80;
  pcVar4 = (code *)auStack_80;
  pcVar6 = (code *)auStack_80;
  pcVar5 = (code *)auStack_80;
  if (param_2 == '\0') {
    (**(code **)(param_4 + 0x30))();
    lVar2 = 0;
    FUN_1004c74cc();
    (**(code **)(*(long *)(lVar2 + -8) + 0x30))(param_3.unknown,1,lVar2);
    if ((int)param_3.unknown != 0) goto LAB_10050db94;
    param_1 = -param_1;
    pcVar5 = pcVar6;
  }
  else if (param_2 == '\x01') {
    DVar3.unknown = param_3.unknown;
    (**(code **)(param_4 + 0x18))();
    lVar2 = 0;
    FUN_1004c74cc();
    pcVar6 = *(code **)(*(long *)(lVar2 + -8) + 0x30);
    (*pcVar6)(DVar3.unknown,1,lVar2);
    if ((int)DVar3.unknown == 0) {
      Foundation::Date::addTimeInterval(param_1 * 0.5,DVar3);
    }
    (*pcVar1)(auStack_80,0);
    (**(code **)(param_4 + 0x30))(auStack_80,param_3.unknown,param_4);
    (*pcVar6)(param_3.unknown,1,lVar2);
    pcVar6 = pcVar4;
    if ((int)param_3.unknown != 0) goto LAB_10050db94;
    param_1 = param_1 * -0.5;
    pcVar5 = pcVar4;
  }
  else {
    (**(code **)(param_4 + 0x18))();
    lVar2 = 0;
    FUN_1004c74cc();
    (**(code **)(*(long *)(lVar2 + -8) + 0x30))(param_3.unknown,1,lVar2);
    pcVar6 = pcVar5;
    if ((int)param_3.unknown != 0) goto LAB_10050db94;
  }
  Foundation::Date::addTimeInterval(param_1,param_3);
  pcVar6 = pcVar5;
LAB_10050db94:
  (*pcVar6)(auStack_80,0);
  return;
}

