// rea decompile_all
// name: FUN_1001c67b8
// address: 0x1001c67b8
// body: available
// range: 0x1001c67b8-0x1001c6953 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001c67b8(undefined8 param_1,undefined8 param_2,undefined8 param_3,long param_4,
                  undefined8 param_5,undefined8 param_6,code *param_7,code *param_8,
                  undefined8 param_9)

{
  code *pcVar1;
  Optional OVar2;
  long lVar3;
  undefined7 extraout_var;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  String SVar8;
  undefined8 uStack_c0;
  undefined4 auStack_b8 [2];
  long local_b0;
  undefined8 local_a8;
  code *local_a0;
  undefined8 local_98;
  code *pcStack_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  
  uStack_78 = *(undefined8 *)(param_4 + 0x18);
  local_80 = *(undefined8 *)(param_4 + 0x10);
  lVar3 = 0;
  local_a8 = param_9;
  local_a0 = param_7;
  local_98 = param_3;
  pcStack_90 = param_8;
  local_88 = param_1;
  local_70 = param_5;
  uStack_68 = param_6;
  FUN_1001c6954(0,&local_80);
  lVar5 = *(long *)(lVar3 + -8);
  lVar4 = (long)&local_b0 - (*(long *)(lVar5 + 0x40) + 0xfU & 0xfffffffffffffff0);
  OVar2 = Swift::Optional::typeMetadataAccessor();
  local_b0 = CONCAT71(extraout_var,OVar2.value);
  lVar7 = *(long *)(local_b0 + -8);
  lVar6 = lVar4 - (*(long *)(lVar7 + 0x40) + 0xfU & 0xfffffffffffffff0);
  (*local_a0)(lVar4,param_4,param_5,param_6);
  (*pcStack_90)(lVar6,param_2,local_98,lVar4,param_4,param_5,param_6);
  (**(code **)(lVar5 + 8))(lVar4,lVar3);
  lVar4 = lVar6;
  (**(code **)(lVar5 + 0x30))(lVar6,1,lVar3);
  if ((int)lVar4 != 1) {
    (**(code **)(lVar5 + 0x20))(local_88,lVar6,lVar3);
    return;
  }
  (**(code **)(lVar7 + 8))(lVar6,local_b0);
  *(undefined4 *)(lVar6 + -8) = 0;
  *(undefined8 *)(lVar6 + -0x10) = local_a8;
  SVar8.bridgeObject = (void *)0x2;
  SVar8.str = (char *)0xb;
  Swift::_assertionFailure
            ((StaticString)0x1005a93e0,SVar8,(StaticString)0xd000000000000016,0x80000001005a9320,
             0x5a9320);
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x1001c6954);
  (*pcVar1)();
}

