// rea decompile_all
// name: FUN_1003d20e8
// address: 0x1003d20e8
// body: available
// range: 0x1003d20e8-0x1003d231b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003d20e8(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  ulong *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ulong *puVar5;
  ulong uVar6;
  undefined8 *puVar7;
  undefined *puVar8;
  undefined8 *puVar9;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  
  puVar1 = (ulong *)*param_2;
  uVar3 = param_2[1];
  uVar2 = param_2[2];
  uVar4 = param_2[3];
  puVar5 = puVar1;
  _swift_unknownObjectRetain();
  FUN_1004476a8();
  uVar6 = *puVar5;
  FUN_10034dfa0(uVar6,puVar5[1],puVar5[2],puVar5[3],puVar1,uVar3,uVar2,uVar4);
  _swift_unknownObjectRelease(puVar1);
  if ((uVar6 & 1) == 0) {
    puVar5 = puVar1;
    _swift_unknownObjectRetain();
    FUN_1004477c4();
    uVar6 = *puVar5;
    FUN_10034dfa0(uVar6,puVar5[1],puVar5[2],puVar5[3],puVar1,uVar3,uVar2,uVar4);
    _swift_unknownObjectRelease(puVar1);
    if ((uVar6 & 1) == 0) {
      puVar5 = puVar1;
      _swift_unknownObjectRetain();
      FUN_1004478e0();
      uVar6 = *puVar5;
      FUN_10034dfa0(uVar6,puVar5[1],puVar5[2],puVar5[3],puVar1,uVar3,uVar2,uVar4);
      _swift_unknownObjectRelease(puVar1);
      if ((uVar6 & 1) == 0) {
        puVar7 = (undefined8 *)0xd000000000000014;
        FUN_100457cbc(0xd000000000000014,0x80000001005c0370,0xd000000000000019,0x80000001005c0350,
                      0x5c);
        puVar9 = puVar7;
        FUN_1003333f4();
        puVar8 = &DAT_10073b0e8;
        _swift_allocError(&DAT_10073b0e8,puVar9,0,0);
        *puVar9 = puVar7;
        _swift_willThrow();
        *param_3 = puVar8;
        return;
      }
      if (DAT_100772e50 != -1) {
        _swift_once(&DAT_100772e50,FUN_10041c0c0);
      }
      puVar9 = (undefined8 *)&DAT_100784088;
    }
    else {
      if (DAT_100772e48 != -1) {
        _swift_once(&DAT_100772e48,FUN_10041bf5c);
      }
      puVar9 = (undefined8 *)&DAT_100784048;
    }
  }
  else {
    if (DAT_100772e40 != -1) {
      _swift_once(&DAT_100772e40,FUN_10041bdf8);
    }
    puVar9 = (undefined8 *)&DAT_100784008;
  }
  uStack_88 = puVar9[1];
  local_90 = *puVar9;
  uStack_78 = puVar9[3];
  uStack_80 = puVar9[2];
  uStack_68 = puVar9[5];
  local_70 = puVar9[4];
  uStack_58 = puVar9[7];
  uStack_60 = puVar9[6];
  param_1[1] = uStack_88;
  *param_1 = local_90;
  param_1[3] = uStack_78;
  param_1[2] = uStack_80;
  param_1[5] = uStack_68;
  param_1[4] = local_70;
  param_1[7] = uStack_58;
  param_1[6] = uStack_60;
  FUN_10026ac84(&local_90);
  return;
}

