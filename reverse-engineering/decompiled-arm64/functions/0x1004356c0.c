// rea decompile_all
// name: FUN_1004356c0
// address: 0x1004356c0
// body: available
// range: 0x1004356c0-0x1004357d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004356c0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  long param_5,undefined8 param_6,undefined8 param_7,long param_8)

{
  undefined8 uVar1;
  long lVar2;
  Optional OVar3;
  undefined7 extraout_var;
  long lVar4;
  long lVar5;
  code *pcVar6;
  long unaff_x21;
  long lVar7;
  long lVar8;
  undefined8 local_70;
  long lStack_68;
  
  local_70 = param_1;
  lStack_68 = param_5;
  OVar3 = Swift::Optional::typeMetadataAccessor();
  lVar8 = *(long *)(CONCAT71(extraout_var,OVar3.value) + -8);
  lVar5 = (long)&local_70 - (*(long *)(lVar8 + 0x40) + 0xfU & 0xfffffffffffffff0);
  FUN_100451210(lVar5,param_2,param_3,param_4,param_6,param_7,param_8);
  lVar2 = lStack_68;
  uVar1 = local_70;
  if (unaff_x21 == 0) {
    lVar7 = *(long *)(param_8 + -8);
    lVar4 = lVar5;
    (**(code **)(lVar7 + 0x30))(lVar5,1,param_8);
    if ((int)lVar4 == 1) {
      (**(code **)(lVar8 + 8))(lVar5,CONCAT71(extraout_var,OVar3.value));
      pcVar6 = *(code **)(lVar7 + 0x10);
      lVar5 = lVar2;
    }
    else {
      pcVar6 = *(code **)(lVar7 + 0x20);
    }
    (*pcVar6)(uVar1,lVar5,param_8);
  }
  return;
}

