// rea decompile_all
// name: FUN_1004670ec
// address: 0x1004670ec
// body: available
// range: 0x1004670ec-0x1004671f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004670ec(undefined8 *param_1,undefined8 param_2,long param_3,undefined8 param_4)

{
  code *pcVar1;
  FloatingPointRoundingRule FVar2;
  undefined7 extraout_var;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined1 local_70;
  long local_68;
  byte local_60;
  long lVar3;
  
  FVar2 = Swift::FloatingPointRoundingRule::typeMetadataAccessor();
  lVar3 = CONCAT71(extraout_var,FVar2.value);
  lVar6 = *(long *)(lVar3 + -8);
  lVar5 = (long)&local_80 - (*(long *)(lVar6 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar4 = *(long *)(*(long *)(param_3 + -8) + 0x40);
  (**(code **)(lVar6 + 0x68))
            (lVar5,*(undefined4 *)
                    PTR___enum_case_for_Swift_FloatingPointRoundingRule_towardZero_Swift_FloatingPointRoundingRule_Type___>_Swift_FloatingPointRoundingRule_100702440
             ,lVar3);
  Swift::FloatingPoint::rounded((FloatingPointRoundingRule)(__int8)lVar5);
  (**(code **)(lVar6 + 8))(lVar5,lVar3);
  FUN_100465db4(&local_80,lVar5 - (lVar4 + 0xfU & 0xfffffffffffffff0),param_3,param_4);
  if (local_68 != 0) {
    param_1[1] = uStack_78;
    *param_1 = local_80;
    *(undefined1 *)(param_1 + 2) = local_70;
    param_1[3] = local_68;
    *(byte *)(param_1 + 4) = local_60 & 1;
    return;
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x1004671f8);
  (*pcVar1)();
}

