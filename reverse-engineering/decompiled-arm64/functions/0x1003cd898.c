// rea decompile_all
// name: FUN_1003cd898
// address: 0x1003cd898
// body: available
// range: 0x1003cd898-0x1003cda2b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003cd898(ulong *param_1,long *param_2,char param_3,undefined8 *param_4,ulong param_5)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  long *plVar5;
  long *plVar6;
  ulong uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  ulong uVar10;
  
  plVar5 = (long *)*param_4;
  if (((plVar5 == param_2) && (*(char *)(param_4 + 1) == param_3)) &&
     ((*(byte *)(param_4 + 7) & 1) == 0)) {
    uVar1 = param_4[2];
    uVar3 = param_4[3];
    uVar2 = param_4[4];
    uVar4 = param_4[5];
    uVar10 = param_4[6];
    uVar7 = uVar1;
    _swift_unknownObjectRetain();
    FUN_100430484();
    if ((uVar7 & 1) == 0) {
      puVar8 = (undefined8 *)0xd00000000000002f;
      FUN_100457cbc(0xd00000000000002f,0x80000001005bf190,0xd000000000000013,0x80000001005aa230,0xb8
                   );
      puVar9 = puVar8;
      FUN_1003333f4();
      _swift_allocError(&DAT_10073b0e8,puVar9,0,0);
      *puVar9 = puVar8;
      _swift_willThrow();
      _swift_unknownObjectRelease(uVar1,uVar3,uVar2,uVar4,uVar10,0);
    }
    else {
      *param_1 = uVar1;
      param_1[1] = uVar3;
      param_1[2] = uVar2;
      param_1[3] = uVar4;
      param_1[4] = uVar10;
      param_1[5] = param_5;
      param_1[6] = 0;
    }
  }
  else {
    thunk_FUN_100457fcc(plVar5,*(char *)(param_4 + 1),0xd000000000000013,0x80000001005aa230,0xb4);
    plVar6 = plVar5;
    FUN_1003333f4();
    _swift_allocError(&DAT_10073b0e8,plVar6,0,0);
    *plVar6 = (long)plVar5;
    _swift_willThrow();
  }
  return;
}

