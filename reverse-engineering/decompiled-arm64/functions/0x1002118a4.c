// rea decompile_all
// name: FUN_1002118a4
// address: 0x1002118a4
// body: available
// range: 0x1002118a4-0x100211a33 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002118a4(undefined8 param_1,undefined8 param_2,undefined8 param_3,long param_4,
                  undefined8 param_5,code *param_6,code *param_7,undefined8 param_8)

{
  code *pcVar1;
  Optional OVar2;
  long lVar3;
  undefined7 extraout_var;
  long lVar4;
  long lVar5;
  undefined1 *puVar6;
  long lVar7;
  long lVar8;
  String SVar9;
  undefined8 uStack_c0;
  undefined4 auStack_b8 [2];
  undefined1 auStack_b0 [8];
  long local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  code *local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  
  uStack_68 = *(undefined8 *)(param_4 + 0x28);
  uStack_78 = *(undefined8 *)(param_4 + 0x18);
  local_80 = *(undefined8 *)(param_4 + 0x10);
  lVar3 = 0;
  local_a0 = param_8;
  local_98 = param_3;
  local_90 = param_7;
  local_88 = param_1;
  local_70 = param_5;
  FUN_10020f08c(0,&local_80);
  lVar5 = *(long *)(lVar3 + -8);
  puVar6 = auStack_b0 + -(*(long *)(lVar5 + 0x40) + 0xfU & 0xfffffffffffffff0);
  OVar2 = Swift::Optional::typeMetadataAccessor();
  local_a8 = CONCAT71(extraout_var,OVar2.value);
  lVar7 = *(long *)(local_a8 + -8);
  lVar8 = (long)puVar6 - (*(long *)(lVar7 + 0x40) + 0xfU & 0xfffffffffffffff0);
  (*param_6)(puVar6,param_4,param_5);
  (*local_90)(lVar8,param_2,local_98,puVar6,param_4,param_5);
  (**(code **)(lVar5 + 8))(puVar6,lVar3);
  lVar4 = lVar8;
  (**(code **)(lVar5 + 0x30))(lVar8,1,lVar3);
  if ((int)lVar4 != 1) {
    (**(code **)(lVar5 + 0x20))(local_88,lVar8,lVar3);
    return;
  }
  (**(code **)(lVar7 + 8))(lVar8,local_a8);
  *(undefined4 *)(lVar8 + -8) = 0;
  *(undefined8 *)(lVar8 + -0x10) = local_a0;
  SVar9.bridgeObject = (void *)0x2;
  SVar9.str = (char *)0xb;
  Swift::_assertionFailure
            ((StaticString)0x1005a93e0,SVar9,(StaticString)0xd000000000000016,0x80000001005a9320,
             0x5a9460);
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x100211a34);
  (*pcVar1)();
}

