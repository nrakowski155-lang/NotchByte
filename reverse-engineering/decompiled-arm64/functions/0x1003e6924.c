// rea decompile_all
// name: FUN_1003e6924
// address: 0x1003e6924
// body: available
// range: 0x1003e6924-0x1003e6af3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1003e6a9c to 0x10059d9fc _swift_unknownObjectRetain (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003e6924(undefined8 *param_1)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 local_60;
  undefined8 uStack_58;
  
  puVar7 = &DAT_100773e20;
  FUN_1001be828();
  puVar8 = puVar7;
  _swift_allocObject();
  *(undefined8 *)(puVar8 + 0x18) = 6;
  *(undefined8 *)(puVar8 + 0x10) = 3;
  if (DAT_100772c88 != -1) {
    _swift_once(&DAT_100772c88,FUN_100386ff4);
  }
  uVar2 = DAT_1007835c8;
  uVar11 = DAT_1007835c0;
  uVar10 = DAT_1007835b0;
  *(undefined8 *)(puVar8 + 0x28) = DAT_1007835b8;
  *(undefined8 *)(puVar8 + 0x20) = uVar10;
  *(undefined8 *)(puVar8 + 0x38) = uVar2;
  *(undefined8 *)(puVar8 + 0x30) = uVar11;
  lVar1 = DAT_100772c90;
  _swift_unknownObjectRetain(uVar10);
  if (lVar1 != -1) {
    _swift_once(&DAT_100772c90,FUN_1003870d0);
  }
  uVar11 = DAT_1007835e8;
  uVar10 = DAT_1007835e0;
  uStack_58 = DAT_1007835d8;
  local_60 = DAT_1007835d0;
  *(undefined8 *)(puVar8 + 0x48) = DAT_1007835d8;
  *(undefined8 *)(puVar8 + 0x40) = local_60;
  *(undefined8 *)(puVar8 + 0x50) = uVar10;
  *(undefined8 *)(puVar8 + 0x58) = uVar11;
  lVar1 = DAT_100772c78;
  _swift_unknownObjectRetain(local_60);
  if (lVar1 != -1) {
    _swift_once(&DAT_100772c78,FUN_100386dbc);
    uStack_58 = DAT_1007835d8;
    local_60 = DAT_1007835d0;
    uVar10 = DAT_1007835e0;
    uVar11 = DAT_1007835e8;
  }
  uVar4 = DAT_100783588;
  uVar3 = DAT_100783580;
  uVar2 = DAT_100783570;
  *(undefined8 *)(puVar8 + 0x68) = DAT_100783578;
  *(undefined8 *)(puVar8 + 0x60) = uVar2;
  *(undefined8 *)(puVar8 + 0x78) = uVar4;
  *(undefined8 *)(puVar8 + 0x70) = uVar3;
  puVar9 = puVar7;
  _swift_allocObject(puVar7,0x40,7);
  uVar6 = DAT_1007835c8;
  uVar5 = DAT_1007835c0;
  uVar4 = DAT_1007835b8;
  uVar3 = DAT_1007835b0;
  *(undefined8 *)(puVar9 + 0x18) = 2;
  *(undefined8 *)(puVar9 + 0x10) = 1;
  *(undefined8 *)(puVar9 + 0x28) = uVar4;
  *(undefined8 *)(puVar9 + 0x20) = uVar3;
  *(undefined8 *)(puVar9 + 0x38) = uVar6;
  *(undefined8 *)(puVar9 + 0x30) = uVar5;
  _swift_allocObject(puVar7,0x40,7);
  *(undefined8 *)(puVar7 + 0x18) = 2;
  *(undefined8 *)(puVar7 + 0x10) = 1;
  *(undefined8 *)(puVar7 + 0x28) = uStack_58;
  *(undefined8 *)(puVar7 + 0x20) = local_60;
  *(undefined8 *)(puVar7 + 0x30) = uVar10;
  *(undefined8 *)(puVar7 + 0x38) = uVar11;
  *param_1 = puVar8;
  param_1[2] = 0;
  param_1[1] = 0;
  param_1[4] = 0;
  param_1[3] = 0;
  param_1[6] = 0;
  param_1[5] = 0;
  param_1[8] = 0;
  param_1[7] = 0;
  param_1[10] = 0;
  param_1[9] = 0;
  param_1[0xc] = 0;
  param_1[0xb] = 0;
  param_1[0xd] = puVar9;
  param_1[0xe] = puVar7;
  _swift_unknownObjectRetain(uVar2);
  _swift_unknownObjectRetain(uVar3);
  _swift_unknownObjectRetain(local_60);
  return;
}

