// rea decompile_all
// name: FUN_10004da2c
// address: 0x10004da2c
// body: available
// range: 0x10004da2c-0x10004daf7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10004da2c(ID *param_1,class_t *param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  class_t *pcVar10;
  ID IVar11;
  undefined8 *unaff_x20;
  objc_super local_70;
  
  uVar2 = *unaff_x20;
  uVar6 = unaff_x20[1];
  uVar3 = unaff_x20[2];
  uVar7 = unaff_x20[3];
  uVar4 = unaff_x20[4];
  uVar8 = unaff_x20[5];
  uVar5 = unaff_x20[6];
  uVar9 = unaff_x20[7];
  FUN_10004ccb4();
  pcVar10 = param_2;
  _objc_allocWithZone();
  puVar1 = (undefined8 *)((long)&pcVar10->isa + _TtCV9NotchNook12FileDropView11Coordinator::parent);
  *puVar1 = uVar2;
  puVar1[1] = uVar6;
  puVar1[2] = uVar3;
  puVar1[3] = uVar7;
  puVar1[4] = uVar4;
  puVar1[5] = uVar8;
  puVar1[6] = uVar5;
  puVar1[7] = uVar9;
  FUN_100009df4(uVar2,uVar6);
  FUN_100009df4(uVar3,uVar7);
  FUN_100009df4(uVar4,uVar8);
  FUN_100009df4(uVar5,uVar9);
  local_70.receiver = (ID)pcVar10;
  local_70.super_class = param_2;
  IVar11 = _objc_msgSendSuper2(&local_70,"init");
  *param_1 = IVar11;
  return;
}

