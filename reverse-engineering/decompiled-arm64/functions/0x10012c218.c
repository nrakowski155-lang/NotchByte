// rea decompile_all
// name: FUN_10012c218
// address: 0x10012c218
// body: available
// range: 0x10012c218-0x10012c4db inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x00010012c4b0 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_10012c218(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined1 uVar3;
  long lVar4;
  long lVar5;
  double dVar6;
  code *pcVar7;
  bool bVar8;
  Binding BVar9;
  long lVar10;
  undefined *puVar11;
  undefined *puVar12;
  undefined *puVar13;
  undefined *puVar14;
  undefined *puVar15;
  undefined *puVar16;
  long lVar17;
  undefined8 uVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  double dVar22;
  double dVar23;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  long local_b8;
  long lStack_b0;
  long local_98;
  double local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  
  uStack_c8 = param_2[4];
  local_d0 = param_2[3];
  local_c0 = param_2[5];
  FUN_1000025c4();
  SwiftUI::State::get_wrappedValue((State)(char)param_2);
  dVar6 = local_90;
  uStack_88 = param_2[1];
  local_90 = (double)*param_2;
  local_80 = param_2[2];
  uStack_c8 = param_2[1];
  local_d0 = *param_2;
  local_c0 = param_2[2];
  BVar9.unknown = &DAT_1007687e8;
  FUN_1000025c4();
  SwiftUI::Binding::get_wrappedValue(BVar9);
  lVar19 = *(long *)(local_98 + 0x10);
  lVar20 = local_98;
  _swift_bridgeObjectRelease();
  dVar23 = (double)param_2[0x26];
  uVar1 = param_2[0x22];
  uVar2 = param_2[0x23];
  uVar18 = param_2[0x24];
  uVar3 = *(undefined1 *)(param_2 + 0x25);
  FUN_100035eec();
  FUN_10049b258(&local_d0,uVar1,uVar2,uVar18,uVar3,&DAT_100705658,lVar20);
  lVar4 = local_b8;
  lVar20 = *(long *)(local_b8 + 0x10);
  if (lVar20 == 0) {
    _swift_bridgeObjectRelease(local_b8);
    dVar22 = 0.0;
  }
  else {
    _swift_bridgeObjectRetain(local_b8);
    lVar21 = 0;
    lVar17 = 0x20;
    do {
      FUN_10019bb8c(&local_d0,*(undefined1 *)(lVar4 + lVar17));
      lVar5 = lStack_b0;
      lVar10 = local_b8;
      FUN_10003655c(&local_d0,local_b8);
      (**(code **)(lVar5 + 0x10))(lVar10,lVar5);
      bVar8 = SCARRY8(lVar21,lVar10);
      lVar21 = lVar21 + lVar10;
      if (bVar8) {
                    /* WARNING: Does not return */
        pcVar7 = (code *)SoftwareBreakpoint(1,0x10012c4dc);
        (*pcVar7)();
      }
      FUN_100009f08(&local_d0);
      lVar17 = lVar17 + 1;
      lVar20 = lVar20 + -1;
    } while (lVar20 != 0);
    _swift_bridgeObjectRelease_n(lVar4,2);
    dVar22 = (double)lVar21;
  }
  uStack_c8 = uStack_88;
  local_d0 = local_90;
  local_c0 = local_80;
  SwiftUI::Binding::get_wrappedValue(BVar9);
  FUN_10008b47c();
  _swift_bridgeObjectRelease(local_98);
  puVar11 = &DAT_10061fae8;
  _swift_getKeyPath(&DAT_10061fae8);
  puVar12 = &DAT_100711698;
  _swift_allocObject(&DAT_100711698,0x150,7);
  _memcpy(puVar12 + 0x10,param_2,0x138);
  *(double *)(puVar12 + 0x148) = (dVar6 - dVar23 * (double)(lVar19 + -1)) / dVar22;
  puVar13 = &DAT_1007116c0;
  _swift_allocObject(&DAT_1007116c0,0x20,7);
  *(code **)(puVar13 + 0x10) = FUN_10012e800;
  *(undefined **)(puVar13 + 0x18) = puVar12;
  FUN_10012e85c(param_2);
  puVar12 = &DAT_100768800;
  FUN_1000025c4(&DAT_100768800);
  puVar14 = &DAT_100768808;
  FUN_1000025c4(&DAT_100768808);
  puVar15 = &DAT_100768810;
  FUN_100009b40(&DAT_100768810,&DAT_100768800,
                PTR_Swift__Swift__Array<undefined>_>Swift__RandomAccessCollection_100701728);
  puVar16 = puVar15;
  FUN_10012ea20();
  FUN_10012ea60();
  (extension_SwiftUI)::SwiftUI::ForEach::_init
            (param_1,puVar16,puVar11,FUN_10012e830,puVar13,puVar12,puVar14,puVar15,puVar16);
  return;
}

