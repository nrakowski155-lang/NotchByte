// rea decompile_all
// name: FUN_1004458fc
// address: 0x1004458fc
// body: available
// range: 0x1004458fc-0x100445a97 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100445a54 to 0x10059d18c _free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x000100445a78) */
/* WARNING: Removing unreachable block (ram,0x000100445a58) */

void FUN_1004458fc(undefined8 param_1,undefined8 *param_2,ulong param_3)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  param_2 = (undefined8 *)*param_2;
  uVar4 = param_2[0x16];
  uVar5 = param_2[0x17];
  uVar6 = param_2[0x18];
  uVar3 = param_2[0x19];
  _swift_unknownObjectRetain(uVar4);
  lVar1 = param_2[0x1a];
  uVar7 = param_2[0x1b];
  if ((param_3 & 1) == 0) {
    _swift_unknownObjectRelease(uVar7);
    *(undefined8 *)(lVar1 + 0x38) = uVar4;
    *(undefined8 *)(lVar1 + 0x40) = uVar5;
    *(undefined8 *)(lVar1 + 0x48) = uVar6;
    *(undefined8 *)(lVar1 + 0x50) = uVar3;
    _swift_unknownObjectRetain(uVar4);
    FUN_10044e904();
    puVar2 = (undefined8 *)param_2[0x1a];
    puVar2[6] = param_1;
    uVar6 = puVar2[1];
    uVar5 = *puVar2;
    uVar7 = puVar2[2];
    param_2[0xe] = puVar2[3];
    param_2[0xd] = uVar7;
    param_2[0xc] = uVar6;
    param_2[0xb] = uVar5;
    uVar6 = puVar2[5];
    uVar5 = puVar2[4];
    uVar3 = puVar2[7];
    uVar7 = puVar2[6];
    uVar9 = puVar2[9];
    uVar8 = puVar2[8];
    param_2[0x15] = puVar2[10];
    param_2[0x14] = uVar9;
    param_2[0x13] = uVar8;
    param_2[0x12] = uVar3;
    param_2[0x11] = uVar7;
    param_2[0x10] = uVar6;
    param_2[0xf] = uVar5;
    FUN_1004446dc();
  }
  else {
    _swift_unknownObjectRetain(uVar4);
    _swift_unknownObjectRelease(uVar7);
    *(undefined8 *)(lVar1 + 0x38) = uVar4;
    *(undefined8 *)(lVar1 + 0x40) = uVar5;
    *(undefined8 *)(lVar1 + 0x48) = uVar6;
    *(undefined8 *)(lVar1 + 0x50) = uVar3;
    _swift_unknownObjectRetain(uVar4);
    FUN_10044e904();
    puVar2 = (undefined8 *)param_2[0x1a];
    puVar2[6] = param_1;
    uVar5 = *puVar2;
    uVar7 = puVar2[3];
    uVar6 = puVar2[2];
    param_2[1] = puVar2[1];
    *param_2 = uVar5;
    param_2[3] = uVar7;
    param_2[2] = uVar6;
    uVar6 = puVar2[5];
    uVar5 = puVar2[4];
    uVar3 = puVar2[7];
    uVar7 = puVar2[6];
    uVar9 = puVar2[9];
    uVar8 = puVar2[8];
    param_2[10] = puVar2[10];
    param_2[7] = uVar3;
    param_2[6] = uVar7;
    param_2[9] = uVar9;
    param_2[8] = uVar8;
    param_2[5] = uVar6;
    param_2[4] = uVar5;
    FUN_1004446dc();
    _swift_unknownObjectRelease(uVar4);
    uVar4 = param_2[0x16];
  }
  _swift_unknownObjectRelease(uVar4);
  _free(param_2);
  return;
}

