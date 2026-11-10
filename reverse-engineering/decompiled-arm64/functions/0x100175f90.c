// rea decompile_all
// name: FUN_100175f90
// address: 0x100175f90
// body: available
// range: 0x100175f90-0x100176137 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 * FUN_100175f90(undefined1 *param_1,undefined1 *param_2,long param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined *puVar3;
  undefined8 *puVar4;
  long lVar5;
  URL UVar6;
  undefined1 *puVar7;
  undefined *puVar8;
  undefined8 uVar9;
  long lVar10;
  long lVar11;
  
  *param_1 = *param_2;
  param_1[8] = param_2[8];
  uVar9 = *(undefined8 *)(param_1 + 0x10);
  *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_2 + 0x10);
  _swift_retain();
  _swift_release(uVar9);
  if (param_1 != param_2) {
    puVar1 = (undefined8 *)(param_1 + *(int *)(param_3 + 0x18));
    puVar2 = (undefined8 *)(param_2 + *(int *)(param_3 + 0x18));
    puVar3 = &DAT_10075ea20;
    FUN_100009a38(puVar1,&DAT_10075ea20);
    FUN_1000025c4(&DAT_10075ea20);
    puVar4 = puVar2;
    _swift_getEnumCaseMultiPayload(puVar2,puVar3);
    if ((int)puVar4 == 1) {
      *(undefined1 *)puVar1 = *(undefined1 *)puVar2;
      puVar1[1] = puVar2[1];
      *(undefined1 *)(puVar1 + 2) = *(undefined1 *)(puVar2 + 2);
      puVar1[3] = puVar2[3];
      puVar1[4] = puVar2[4];
      lVar5 = 0;
      FUN_10014eb74();
      lVar10 = (long)*(int *)(lVar5 + 0x24);
      UVar6 = Foundation::URL::typeMetadataAccessor();
      lVar11 = *(long *)(UVar6.unknown + -8);
      puVar7 = (undefined1 *)((long)puVar2 + lVar10);
      (**(code **)(lVar11 + 0x30))(puVar7,1,UVar6.unknown);
      if ((int)puVar7 == 0) {
        (**(code **)(lVar11 + 0x10))
                  ((undefined1 *)((long)puVar1 + lVar10),(undefined1 *)((long)puVar2 + lVar10),
                   UVar6.unknown);
        (**(code **)(lVar11 + 0x38))((undefined1 *)((long)puVar1 + lVar10),0,1,UVar6.unknown);
      }
      else {
        puVar8 = &DAT_100765be0;
        FUN_1000025c4();
        _memcpy((undefined1 *)((long)puVar1 + lVar10),(undefined1 *)((long)puVar2 + lVar10),
                *(size_t *)(*(long *)(puVar8 + -8) + 0x40));
      }
      *(undefined8 *)((long)puVar1 + (long)*(int *)(lVar5 + 0x28)) =
           *(undefined8 *)((long)puVar2 + (long)*(int *)(lVar5 + 0x28));
      *(undefined1 *)((long)puVar1 + (long)*(int *)(lVar5 + 0x2c)) =
           *(undefined1 *)((long)puVar2 + (long)*(int *)(lVar5 + 0x2c));
      *(undefined1 *)((long)puVar1 + (long)*(int *)(lVar5 + 0x30)) =
           *(undefined1 *)((long)puVar2 + (long)*(int *)(lVar5 + 0x30));
      uVar9 = 1;
    }
    else {
      *puVar1 = *puVar2;
      _swift_retain();
      uVar9 = 0;
    }
    _swift_storeEnumTagMultiPayload(puVar1,puVar3,uVar9);
  }
  return param_1;
}

