// rea decompile_all
// name: FUN_1001e9a80
// address: 0x1001e9a80
// body: available
// range: 0x1001e9a80-0x1001e9c0b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001e9a80(undefined8 param_1,undefined8 param_2,undefined8 param_3,long param_4,
                  undefined8 param_5,code *param_6,code *param_7,undefined8 param_8)

{
  code *pcVar1;
  Optional OVar2;
  long lVar3;
  undefined7 extraout_var;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined1 *puVar7;
  String SVar8;
  undefined8 uStack_a0;
  undefined4 auStack_98 [2];
  undefined1 auStack_90 [8];
  long local_88;
  long lStack_80;
  undefined8 local_78;
  code *local_70;
  undefined8 local_68;
  
  lVar3 = 0;
  local_78 = param_8;
  local_70 = param_7;
  local_68 = param_1;
  FUN_1001e95c0(0,*(undefined8 *)(param_4 + 0x10),param_5);
  lVar5 = *(long *)(lVar3 + -8);
  puVar7 = auStack_90 + -(*(long *)(lVar5 + 0x40) + 0xfU & 0xfffffffffffffff0);
  OVar2 = Swift::Optional::typeMetadataAccessor();
  lStack_80 = CONCAT71(extraout_var,OVar2.value);
  local_88 = *(long *)(lStack_80 + -8);
  lVar6 = (long)puVar7 - (*(long *)(local_88 + 0x40) + 0xfU & 0xfffffffffffffff0);
  (*param_6)(puVar7,param_4,param_5);
  (*local_70)(lVar6,param_2,param_3,puVar7,param_4,param_5);
  (**(code **)(lVar5 + 8))(puVar7,lVar3);
  lVar4 = lVar6;
  (**(code **)(lVar5 + 0x30))(lVar6,1,lVar3);
  if ((int)lVar4 != 1) {
    (**(code **)(lVar5 + 0x20))(local_68,lVar6,lVar3);
    return;
  }
  (**(code **)(local_88 + 8))(lVar6,lStack_80);
  *(undefined4 *)(lVar6 + -8) = 0;
  *(undefined8 *)(lVar6 + -0x10) = local_78;
  SVar8.bridgeObject = (void *)0x2;
  SVar8.str = (char *)0xb;
  Swift::_assertionFailure
            ((StaticString)0x1005a93e0,SVar8,(StaticString)0xd000000000000016,0x80000001005a9320,
             0x5a9420);
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x1001e9c0c);
  (*pcVar1)();
}

