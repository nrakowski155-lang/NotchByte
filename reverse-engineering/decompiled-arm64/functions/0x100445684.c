// rea decompile_all
// name: FUN_100445684
// address: 0x100445684
// body: available
// range: 0x100445684-0x1004457af inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10044576c to 0x10059d18c _free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x000100445790) */
/* WARNING: Removing unreachable block (ram,0x000100445770) */

void FUN_100445684(undefined8 *param_1,ulong param_2)

{
  undefined *puVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  param_1 = (undefined8 *)*param_1;
  uVar9 = param_1[0x16];
  lVar3 = param_1[0x17];
  *(undefined8 *)(lVar3 + 0x30) = uVar9;
  _swift_unknownObjectRelease(*(undefined8 *)(lVar3 + 0x38));
  puVar1 = PTR___swiftEmptyArrayStorage_1007028e8 + 0x20;
  *(undefined8 *)(lVar3 + 0x38) = PTR___swiftEmptyArrayStorage_1007028e8;
  *(undefined **)(lVar3 + 0x40) = puVar1;
  *(undefined8 *)(lVar3 + 0x50) = 1;
  *(undefined8 *)(lVar3 + 0x48) = 0;
  FUN_10044d528(uVar9);
  if ((param_2 & 1) == 0) {
    puVar2 = (undefined8 *)param_1[0x17];
    uVar5 = *puVar2;
    uVar4 = puVar2[3];
    uVar9 = puVar2[2];
    param_1[0xc] = puVar2[1];
    param_1[0xb] = uVar5;
    param_1[0xe] = uVar4;
    param_1[0xd] = uVar9;
    uVar7 = puVar2[7];
    uVar6 = puVar2[6];
    uVar5 = puVar2[9];
    uVar4 = puVar2[8];
    uVar9 = puVar2[10];
    uVar8 = puVar2[4];
    param_1[0x10] = puVar2[5];
    param_1[0xf] = uVar8;
    param_1[0x15] = uVar9;
    param_1[0x14] = uVar5;
    param_1[0x13] = uVar4;
    param_1[0x12] = uVar7;
    param_1[0x11] = uVar6;
  }
  else {
    puVar2 = (undefined8 *)param_1[0x17];
    uVar5 = *puVar2;
    uVar4 = puVar2[3];
    uVar9 = puVar2[2];
    param_1[1] = puVar2[1];
    *param_1 = uVar5;
    param_1[3] = uVar4;
    param_1[2] = uVar9;
    uVar6 = puVar2[7];
    uVar5 = puVar2[6];
    uVar4 = puVar2[9];
    uVar9 = puVar2[8];
    uVar8 = puVar2[5];
    uVar7 = puVar2[4];
    param_1[10] = puVar2[10];
    param_1[7] = uVar6;
    param_1[6] = uVar5;
    param_1[9] = uVar4;
    param_1[8] = uVar9;
    param_1[5] = uVar8;
    param_1[4] = uVar7;
  }
  FUN_1004446dc();
  _free(param_1);
  return;
}

