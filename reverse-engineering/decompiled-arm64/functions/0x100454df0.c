// rea decompile_all
// name: FUN_100454df0
// address: 0x100454df0
// body: available
// range: 0x100454df0-0x100454f23 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100454df0(undefined8 param_1,undefined8 param_2,undefined4 param_3,long param_4,
                  long param_5)

{
  Optional OVar1;
  undefined7 extraout_var;
  long lVar3;
  code *pcVar4;
  undefined8 unaff_x20;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined8 local_70;
  undefined4 local_64;
  long lVar2;
  
  local_70 = param_2;
  local_64 = param_3;
  OVar1 = Swift::Optional::typeMetadataAccessor();
  lVar2 = CONCAT71(extraout_var,OVar1.value);
  lVar5 = *(long *)(lVar2 + -8);
  lVar8 = (long)&local_70 - (*(long *)(lVar5 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar6 = *(long *)(param_4 + -8);
  lVar7 = lVar8 - (*(long *)(lVar6 + 0x40) + 0xfU & 0xfffffffffffffff0);
  (**(code **)(lVar5 + 0x10))(lVar8,param_1,lVar2);
  lVar3 = lVar8;
  (**(code **)(lVar6 + 0x30))(lVar8,1,param_4);
  if ((int)lVar3 == 1) {
    pcVar4 = *(code **)(lVar5 + 8);
    lVar7 = lVar8;
    param_4 = lVar2;
  }
  else {
    (**(code **)(lVar6 + 0x20))(lVar7,lVar8,param_4);
    (**(code **)(param_5 + 0x28))(unaff_x20,local_70,local_64,param_4,param_5);
    pcVar4 = *(code **)(lVar6 + 8);
  }
  (*pcVar4)(lVar7,param_4);
  return;
}

