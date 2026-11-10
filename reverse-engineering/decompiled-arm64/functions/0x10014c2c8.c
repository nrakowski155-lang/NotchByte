// rea decompile_all
// name: FUN_10014c2c8
// address: 0x10014c2c8
// body: available
// range: 0x10014c2c8-0x10014d9cb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_10014c2c8(long param_1,undefined8 param_2)

{
  undefined4 uVar1;
  undefined1 uVar2;
  int iVar3;
  code *pcVar4;
  bool bVar5;
  byte bVar6;
  ColorScheme CVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined *puVar11;
  long *plVar12;
  OS_os_log *pOVar13;
  OS_os_log *pOVar14;
  undefined4 *puVar15;
  long lVar16;
  undefined8 uVar17;
  EnvironmentValues EVar18;
  ID IVar19;
  undefined8 *puVar20;
  undefined7 extraout_var;
  long extraout_x8;
  long extraout_x8_00;
  long lVar21;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x8_03;
  long extraout_x8_04;
  long extraout_x8_05;
  long extraout_x8_06;
  long extraout_x8_07;
  long extraout_x8_08;
  long extraout_x8_09;
  long extraout_x8_10;
  long extraout_x8_11;
  long extraout_x8_12;
  long extraout_x8_13;
  long extraout_x8_14;
  long extraout_x8_15;
  long *unaff_x20;
  long lVar22;
  long lVar23;
  long lVar24;
  long lVar25;
  long lVar26;
  undefined *puVar27;
  char *local_2a0 [6];
  char *local_270;
  undefined *local_268;
  long local_260;
  undefined *local_258;
  long local_250;
  undefined *local_248;
  long local_240;
  undefined *local_238;
  long local_230;
  undefined *local_228;
  long local_220;
  long local_218;
  undefined *local_210;
  long local_208;
  undefined8 local_200;
  undefined8 uStack_1f8;
  undefined *local_1e8;
  long local_1e0;
  long lStack_1d8;
  ulong uStack_1d0;
  undefined *puStack_1c8;
  long local_1c0;
  ulong uStack_1b8;
  long local_1b0;
  long lStack_1a8;
  ulong local_1a0;
  undefined *local_198;
  long lStack_190;
  ulong local_188;
  long local_180;
  long lStack_178;
  ulong uStack_170;
  undefined *local_168;
  long lStack_160;
  ulong uStack_158;
  char local_150;
  long local_140;
  long lStack_138;
  char local_130;
  long local_120;
  long lStack_118;
  char local_110;
  long local_100;
  long lStack_f8;
  long local_f0;
  undefined2 local_e8;
  undefined6 uStack_e6;
  undefined2 uStack_e0;
  undefined6 uStack_de;
  undefined1 uStack_d8;
  char cStack_d7;
  long local_d0;
  long lStack_c8;
  char local_c0;
  long local_b0;
  long lStack_a8;
  ulong local_a0;
  undefined *puStack_98;
  char local_90;
  long local_80;
  long lStack_78;
  char local_70;
  
  puVar8 = &DAT_100769328;
  local_218 = param_1;
  local_200 = param_2;
  FUN_1000025c4();
  local_228 = puVar8;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar8 + -8) + 0x40));
  lVar21 = (long)local_2a0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar8 = &DAT_100769330;
  local_220 = lVar21;
  FUN_1000025c4();
  local_238 = puVar8;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar8 + -8) + 0x40));
  lVar21 = lVar21 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  puVar8 = &DAT_100769338;
  local_230 = lVar21;
  FUN_1000025c4();
  local_248 = puVar8;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar8 + -8) + 0x40));
  lVar21 = lVar21 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  puVar8 = &DAT_100769340;
  local_240 = lVar21;
  FUN_1000025c4();
  local_258 = puVar8;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar8 + -8) + 0x40));
  lVar21 = lVar21 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  puVar8 = &DAT_100769348;
  local_250 = lVar21;
  FUN_1000025c4();
  local_268 = puVar8;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar8 + -8) + 0x40));
  lVar21 = lVar21 - (extraout_x8_03 + 0xfU & 0xfffffffffffffff0);
  puVar8 = &DAT_100769350;
  local_260 = lVar21;
  FUN_1000025c4();
  local_1e8 = puVar8;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar8 + -8) + 0x40));
  lVar21 = lVar21 - (extraout_x8_04 + 0xfU & 0xfffffffffffffff0);
  puVar8 = &DAT_100769358;
  local_208 = lVar21;
  FUN_1000025c4();
  local_210 = puVar8;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar8 + -8) + 0x40));
  lVar21 = lVar21 - (extraout_x8_05 + 0xfU & 0xfffffffffffffff0);
  puVar8 = &DAT_100769360;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar8 + -8) + 0x40));
  lVar25 = lVar21 - (extraout_x8_06 + 0xfU & 0xfffffffffffffff0);
  puVar27 = &DAT_100769368;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar27 + -8) + 0x40));
  lVar26 = lVar25 - (extraout_x8_07 + 0xfU & 0xfffffffffffffff0);
  puVar9 = &DAT_100620bd8;
  _swift_getKeyPath();
  puVar10 = &DAT_100712dc8;
  _swift_allocObject(&DAT_100712dc8,0x241,7);
  _memcpy(puVar10 + 0x10,unaff_x20,0x231);
  puVar11 = &DAT_100712df0;
  _swift_allocObject(&DAT_100712df0,0x20,7);
  *(code **)(puVar11 + 0x10) = FUN_10014dd18;
  *(undefined **)(puVar11 + 0x18) = puVar10;
  puVar10 = &DAT_100769370;
  FUN_1000025c4();
  (**(code **)(*(long *)(puVar10 + -8) + 0x10))(lVar26,local_200,puVar10);
  puVar20 = (undefined8 *)(lVar26 + *(int *)(puVar27 + 0x24));
  *puVar20 = puVar9;
  puVar20[1] = FUN_100003730;
  puVar20[2] = puVar11;
  puVar27 = &DAT_100620c00;
  _swift_getKeyPath();
  puVar9 = &DAT_100712e18;
  _swift_allocObject(&DAT_100712e18,0x241,7);
  _memcpy(puVar9 + 0x10,unaff_x20,0x231);
  puVar10 = &DAT_100712e40;
  _swift_allocObject(&DAT_100712e40,0x20,7);
  *(code **)(puVar10 + 0x10) = FUN_10014dd28;
  *(undefined **)(puVar10 + 0x18) = puVar9;
  FUN_100009848(lVar26,lVar25,&DAT_100769368);
  puVar20 = (undefined8 *)(lVar25 + *(int *)(puVar8 + 0x24));
  *puVar20 = puVar27;
  puVar20[1] = FUN_10014dd6c;
  puVar20[2] = puVar10;
  FUN_1000bb030();
  FUN_1000bb030();
  FUN_100009a38(lVar26,&DAT_100769368);
  puVar8 = &DAT_100620c28;
  _swift_getKeyPath();
  puVar27 = &DAT_100712e68;
  _swift_allocObject(&DAT_100712e68,0x241,7);
  _memcpy(puVar27 + 0x10,unaff_x20,0x231);
  puVar9 = &DAT_100712e90;
  _swift_allocObject(&DAT_100712e90,0x20,7);
  *(code **)(puVar9 + 0x10) = FUN_10014dd9c;
  *(undefined **)(puVar9 + 0x18) = puVar27;
  FUN_100009848(lVar25,lVar21,&DAT_100769360);
  puVar20 = (undefined8 *)(lVar21 + *(int *)(local_210 + 0x24));
  *puVar20 = puVar8;
  puVar20[1] = thunk_FUN_100003730;
  puVar20[2] = puVar9;
  FUN_1000bb030();
  FUN_100009a38(lVar25,&DAT_100769360);
  puVar8 = &DAT_100620c50;
  _swift_getKeyPath();
  puVar27 = &DAT_100712eb8;
  _swift_allocObject(&DAT_100712eb8,0x241,7);
  _memcpy(puVar27 + 0x10,unaff_x20,0x231);
  puVar9 = &DAT_100712ee0;
  _swift_allocObject(&DAT_100712ee0,0x20,7);
  lVar25 = local_208;
  *(code **)(puVar9 + 0x10) = FUN_10014ddc4;
  *(undefined **)(puVar9 + 0x18) = puVar27;
  FUN_100009848(lVar21,local_208,&DAT_100769358);
  puVar20 = (undefined8 *)(lVar25 + *(int *)(local_1e8 + 0x24));
  *puVar20 = puVar8;
  puVar20[1] = FUN_100116574;
  puVar20[2] = puVar9;
  FUN_1000bb030();
  FUN_100009a38(lVar21,&DAT_100769358);
  puVar8 = &DAT_100620c78;
  _swift_getKeyPath();
  lVar25 = unaff_x20[0x1f];
  lVar21 = unaff_x20[0x20];
  lVar23 = unaff_x20[0x21];
  lVar22 = unaff_x20[0x22];
  local_210 = puVar8;
  FUN_100035eec();
  FUN_10049b258(&local_180,lVar25,lVar21,lVar23,(char)lVar22,&DAT_100705658,puVar8);
  puVar8 = local_168;
  lVar25 = *(long *)(local_168 + 0x10);
  if (lVar25 == 0) {
    lVar21 = 0;
  }
  else {
    local_2a0[5] = "TodoListWidgetSettings";
    local_270 = "ield11Coordinator";
    local_2a0[3] = "QuickAppsWidgetSettings";
    local_2a0[4] = "ShortcutsWidgetSettings";
    local_2a0[1] = "MirrorWidgetSettings";
    local_2a0[2] = "NotesWidgetSettings";
    local_2a0[0] = "MediaWidgetSettings";
    _swift_bridgeObjectRetain(local_168);
    lVar21 = 0;
    lVar22 = 0x20;
    uStack_1f8 = 0;
    local_200 = 0x8200102;
    local_1e8 = puVar8;
    do {
      bVar6 = puVar8[lVar22];
      if (bVar6 < 3) {
        if (bVar6 == 0) {
          lStack_178 = unaff_x20[0xe];
          lVar23 = unaff_x20[0xd];
          local_150 = (char)unaff_x20[0x13];
          local_168 = (undefined *)unaff_x20[0x10];
          uStack_170 = unaff_x20[0xf];
          uStack_158 = unaff_x20[0x12];
          lStack_160 = unaff_x20[0x11];
          local_180 = lVar23;
          if (local_150 == '\x01') {
            local_1b0 = lVar23;
            lStack_1a8 = lStack_178;
            local_1a0 = uStack_170;
            local_198 = local_168;
            lStack_190 = lStack_160;
            local_188 = uStack_158;
            FUN_10005b688(&local_180,FUN_10007401c);
          }
          else {
            bVar6 = Swift::_stdlib_isOSVersionAtLeastOrVariantVersionAtLeast(0xb,0,0,0xe,0,0);
            FUN_10005b688(&local_180,FUN_10007401c);
            plVar12 = &local_180;
            FUN_10005b688(plVar12,FUN_10007401c);
            static_(extension_in_os):__C.os_log_type_t.fault.getter_:___C.os_log_type_t::_get_fault
                      ();
            pOVar14 = SwiftUI::Log::get_runtimeIssuesLog((Log)(__int8)plVar12);
            if ((bVar6 & 1) == 0) {
              os::_os_log(plVar12,0x100000000,pOVar14,
                          "Accessing Environment\'s value outside of being installed on a View. This will always read the default value and will not update."
                          ,0x80,2,PTR___swiftEmptyArrayStorage_1007028e8);
            }
            else {
              pOVar13 = pOVar14;
              _os_log_type_enabled(pOVar14,(uint)plVar12 & 0xff);
              if (((ulong)pOVar13 & 1) != 0) {
                puVar15 = (undefined4 *)0xc;
                _swift_slowAlloc(0xc,0xffffffffffffffff);
                lVar24 = 0x20;
                _swift_slowAlloc(0x20,0xffffffffffffffff);
                *puVar15 = (int)local_200;
                uVar17 = 0xd000000000000016;
                local_1b0 = lVar24;
                FUN_10018db6c(0xd000000000000016,(ulong)local_2a0[0] | 0x8000000000000000,&local_1b0
                             );
                *(undefined8 *)(puVar15 + 1) = uVar17;
                __os_log_impl(0x100000000,pOVar14,(uint)plVar12 & 0xff,
                              "Accessing Environment<%s>\'s value outside of being installed on a View. This will always read the default value and will not update."
                              ,puVar15,0xc);
                FUN_100009f08(lVar24);
                _swift_slowDealloc(lVar24,0xffffffffffffffff,0xffffffffffffffff);
                _swift_slowDealloc(puVar15,0xffffffffffffffff,0xffffffffffffffff);
              }
            }
            EVar18 = SwiftUI::EnvironmentValues::typeMetadataAccessor();
            lVar16 = *(long *)(EVar18.unknown + -8);
            (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar16 + 0x40));
            lVar24 = lVar26 - (extraout_x8_08 + 0xfU & 0xfffffffffffffff0);
            SwiftUI::EnvironmentValues::init();
            _swift_getAtKeyPath(&local_1b0,lVar24,lVar23);
            FUN_10005b688(&local_180,FUN_1000740e4);
            (**(code **)(lVar16 + 8))(lVar24,EVar18.unknown);
            FUN_10005b688(&local_180,FUN_1000740e4);
            puVar8 = local_1e8;
          }
          lStack_1d8 = lStack_1a8;
          local_1e0 = local_1b0;
          puStack_1c8 = local_198;
          uStack_1d0 = local_1a0;
          uStack_1b8 = local_188;
          local_1c0 = lStack_190;
          FUN_100074b38(&local_1e0);
          lVar23 = local_1e0;
        }
        else if (bVar6 == 1) {
          lStack_138 = unaff_x20[2];
          lVar23 = unaff_x20[1];
          local_130 = (char)unaff_x20[3];
          local_140 = lVar23;
          if (local_130 != '\x01') {
            bVar6 = Swift::_stdlib_isOSVersionAtLeastOrVariantVersionAtLeast(0xb,0,0,0xe,0,0);
            FUN_10014de5c(&local_140);
            lVar24 = lVar23;
            _swift_retain();
            static_(extension_in_os):__C.os_log_type_t.fault.getter_:___C.os_log_type_t::_get_fault
                      ();
            pOVar14 = SwiftUI::Log::get_runtimeIssuesLog((Log)(__int8)lVar24);
            if ((bVar6 & 1) == 0) {
              os::_os_log(lVar24,0x100000000,pOVar14,
                          "Accessing Environment\'s value outside of being installed on a View. This will always read the default value and will not update."
                          ,0x80,2,PTR___swiftEmptyArrayStorage_1007028e8);
            }
            else {
              pOVar13 = pOVar14;
              _os_log_type_enabled(pOVar14,(uint)lVar24 & 0xff);
              if (((ulong)pOVar13 & 1) != 0) {
                puVar15 = (undefined4 *)0xc;
                _swift_slowAlloc(0xc,0xffffffffffffffff);
                lVar16 = 0x20;
                _swift_slowAlloc(0x20,0xffffffffffffffff);
                *puVar15 = (int)local_200;
                uVar17 = 0xd000000000000013;
                local_1e0 = lVar16;
                FUN_10018db6c(0xd000000000000013,(ulong)local_2a0[1] | 0x8000000000000000,&local_1e0
                             );
                *(undefined8 *)(puVar15 + 1) = uVar17;
                __os_log_impl(0x100000000,pOVar14,(uint)lVar24 & 0xff,
                              "Accessing Environment<%s>\'s value outside of being installed on a View. This will always read the default value and will not update."
                              ,puVar15,0xc);
                FUN_100009f08(lVar16);
                _swift_slowDealloc(lVar16,0xffffffffffffffff,0xffffffffffffffff);
                _swift_slowDealloc(puVar15,0xffffffffffffffff,0xffffffffffffffff);
              }
            }
            EVar18 = SwiftUI::EnvironmentValues::typeMetadataAccessor();
            lVar16 = *(long *)(EVar18.unknown + -8);
            (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar16 + 0x40));
            lVar24 = lVar26 - (extraout_x8_09 + 0xfU & 0xfffffffffffffff0);
            SwiftUI::EnvironmentValues::init();
            _swift_getAtKeyPath(&local_1b0,lVar24,lVar23);
            FUN_10014de8c(&local_140);
            (**(code **)(lVar16 + 8))(lVar24,EVar18.unknown);
            plVar12 = &local_140;
            goto LAB_10014d648;
          }
          FUN_10014de8c(&local_140);
        }
        else {
          lStack_a8 = unaff_x20[0x15];
          lVar23 = unaff_x20[0x14];
          puStack_98 = (undefined *)unaff_x20[0x17];
          local_a0 = unaff_x20[0x16];
          local_90 = (char)unaff_x20[0x18];
          local_b0 = lVar23;
          if (local_90 == '\x01') {
            local_1b0 = lVar23;
            lStack_1a8 = lStack_a8;
            local_1a0 = local_a0;
            local_198 = puStack_98;
            FUN_10000fdac(&local_b0,FUN_1000110d4);
          }
          else {
            bVar6 = Swift::_stdlib_isOSVersionAtLeastOrVariantVersionAtLeast(0xb,0,0,0xe,0,0);
            FUN_10000fdac(&local_b0,FUN_1000110d4);
            lVar24 = lVar23;
            _swift_retain();
            static_(extension_in_os):__C.os_log_type_t.fault.getter_:___C.os_log_type_t::_get_fault
                      ();
            pOVar14 = SwiftUI::Log::get_runtimeIssuesLog((Log)(__int8)lVar24);
            if ((bVar6 & 1) == 0) {
              os::_os_log(lVar24,0x100000000,pOVar14,
                          "Accessing Environment\'s value outside of being installed on a View. This will always read the default value and will not update."
                          ,0x80,2,PTR___swiftEmptyArrayStorage_1007028e8);
            }
            else {
              pOVar13 = pOVar14;
              _os_log_type_enabled(pOVar14,(uint)lVar24 & 0xff);
              if (((ulong)pOVar13 & 1) != 0) {
                puVar15 = (undefined4 *)0xc;
                _swift_slowAlloc(0xc,0xffffffffffffffff);
                lVar16 = 0x20;
                _swift_slowAlloc(0x20,0xffffffffffffffff);
                *puVar15 = (int)local_200;
                uVar17 = 0xd000000000000017;
                local_1b0 = lVar16;
                FUN_10018db6c(0xd000000000000017,(ulong)local_2a0[5] | 0x8000000000000000,&local_1b0
                             );
                *(undefined8 *)(puVar15 + 1) = uVar17;
                __os_log_impl(0x100000000,pOVar14,(uint)lVar24 & 0xff,
                              "Accessing Environment<%s>\'s value outside of being installed on a View. This will always read the default value and will not update."
                              ,puVar15,0xc);
                FUN_100009f08(lVar16);
                _swift_slowDealloc(lVar16,0xffffffffffffffff,0xffffffffffffffff);
                _swift_slowDealloc(puVar15,0xffffffffffffffff,0xffffffffffffffff);
              }
            }
            EVar18 = SwiftUI::EnvironmentValues::typeMetadataAccessor();
            lVar16 = *(long *)(EVar18.unknown + -8);
            (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar16 + 0x40));
            lVar24 = lVar26 - (extraout_x8_10 + 0xfU & 0xfffffffffffffff0);
            SwiftUI::EnvironmentValues::init();
            _swift_getAtKeyPath(&local_1b0,lVar24,lVar23);
            FUN_10000fdac(&local_b0,FUN_1000111f8);
            (**(code **)(lVar16 + 8))(lVar24,EVar18.unknown);
            FUN_10000fdac(&local_b0,FUN_1000111f8);
            puVar8 = local_1e8;
          }
          lVar23 = local_1b0;
          _swift_bridgeObjectRelease(local_1a0);
        }
      }
      else if (bVar6 < 5) {
        if (bVar6 == 3) {
          lStack_118 = unaff_x20[0xb];
          lVar23 = unaff_x20[10];
          local_110 = (char)unaff_x20[0xc];
          local_120 = lVar23;
          if (local_110 != '\x01') {
            bVar6 = Swift::_stdlib_isOSVersionAtLeastOrVariantVersionAtLeast(0xb,0,0,0xe,0,0);
            FUN_10014de5c(&local_120);
            lVar24 = lVar23;
            _swift_retain();
            static_(extension_in_os):__C.os_log_type_t.fault.getter_:___C.os_log_type_t::_get_fault
                      ();
            pOVar14 = SwiftUI::Log::get_runtimeIssuesLog((Log)(__int8)lVar24);
            if ((bVar6 & 1) == 0) {
              os::_os_log(lVar24,0x100000000,pOVar14,
                          "Accessing Environment\'s value outside of being installed on a View. This will always read the default value and will not update."
                          ,0x80,2,PTR___swiftEmptyArrayStorage_1007028e8);
            }
            else {
              pOVar13 = pOVar14;
              _os_log_type_enabled(pOVar14,(uint)lVar24 & 0xff);
              if (((ulong)pOVar13 & 1) != 0) {
                puVar15 = (undefined4 *)0xc;
                _swift_slowAlloc(0xc,0xffffffffffffffff);
                lVar16 = 0x20;
                _swift_slowAlloc(0x20,0xffffffffffffffff);
                *puVar15 = (int)local_200;
                uVar17 = 0xd000000000000014;
                local_1e0 = lVar16;
                FUN_10018db6c(0xd000000000000014,(ulong)local_2a0[2] | 0x8000000000000000,&local_1e0
                             );
                *(undefined8 *)(puVar15 + 1) = uVar17;
                __os_log_impl(0x100000000,pOVar14,(uint)lVar24 & 0xff,
                              "Accessing Environment<%s>\'s value outside of being installed on a View. This will always read the default value and will not update."
                              ,puVar15,0xc);
                FUN_100009f08(lVar16);
                _swift_slowDealloc(lVar16,0xffffffffffffffff,0xffffffffffffffff);
                _swift_slowDealloc(puVar15,0xffffffffffffffff,0xffffffffffffffff);
              }
            }
            EVar18 = SwiftUI::EnvironmentValues::typeMetadataAccessor();
            lVar16 = *(long *)(EVar18.unknown + -8);
            (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar16 + 0x40));
            lVar24 = lVar26 - (extraout_x8_11 + 0xfU & 0xfffffffffffffff0);
            SwiftUI::EnvironmentValues::init();
            _swift_getAtKeyPath(&local_1b0,lVar24,lVar23);
            FUN_10014de8c(&local_120);
            (**(code **)(lVar16 + 8))(lVar24,EVar18.unknown);
            plVar12 = &local_120;
            goto LAB_10014d648;
          }
          FUN_10014de8c(&local_120);
        }
        else {
          uVar17 = *(undefined8 *)((long)unaff_x20 + 0x42);
          uStack_de = (undefined6)uVar17;
          uStack_d8 = (undefined1)((ulong)uVar17 >> 0x30);
          cStack_d7 = (char)((ulong)uVar17 >> 0x38);
          uStack_e0 = (undefined2)((ulong)*(undefined8 *)((long)unaff_x20 + 0x3a) >> 0x30);
          lStack_f8 = unaff_x20[5];
          lVar23 = unaff_x20[4];
          puVar27 = (undefined *)unaff_x20[7];
          local_f0 = unaff_x20[6];
          local_e8 = SUB82(puVar27,0);
          uStack_e6 = (undefined6)((ulong)puVar27 >> 0x10);
          local_100 = lVar23;
          if (cStack_d7 == '\x01') {
            lStack_190 = CONCAT62(uStack_de,uStack_e0);
            local_1a0 = CONCAT71(local_1a0._1_7_,(char)local_f0) & 0xffffffffffffff01;
            local_1a0 = CONCAT62(local_1a0._2_6_,
                                 CONCAT11((char)((ulong)local_f0 >> 8),(undefined1)local_1a0)) &
                        0xffffffffffff01ff;
            local_188 = CONCAT71(local_188._1_7_,uStack_d8) & 0xffffffffffffff01;
            local_1b0 = lVar23;
            lStack_1a8 = lStack_f8;
            local_198 = puVar27;
            FUN_100018308(&local_100,FUN_1000152c8);
          }
          else {
            bVar6 = Swift::_stdlib_isOSVersionAtLeastOrVariantVersionAtLeast(0xb,0,0,0xe,0,0);
            FUN_100018308(&local_100,FUN_1000152c8);
            plVar12 = &local_100;
            FUN_100018308(plVar12,FUN_1000152c8);
            static_(extension_in_os):__C.os_log_type_t.fault.getter_:___C.os_log_type_t::_get_fault
                      ();
            pOVar14 = SwiftUI::Log::get_runtimeIssuesLog((Log)(__int8)plVar12);
            if ((bVar6 & 1) == 0) {
              os::_os_log(plVar12,0x100000000,pOVar14,
                          "Accessing Environment\'s value outside of being installed on a View. This will always read the default value and will not update."
                          ,0x80,2,PTR___swiftEmptyArrayStorage_1007028e8);
            }
            else {
              pOVar13 = pOVar14;
              _os_log_type_enabled(pOVar14,(uint)plVar12 & 0xff);
              if (((ulong)pOVar13 & 1) != 0) {
                puVar15 = (undefined4 *)0xc;
                _swift_slowAlloc(0xc,0xffffffffffffffff);
                lVar24 = 0x20;
                _swift_slowAlloc(0x20,0xffffffffffffffff);
                *puVar15 = (int)local_200;
                uVar17 = 0xd000000000000013;
                local_1b0 = lVar24;
                FUN_10018db6c(0xd000000000000013,(ulong)local_2a0[3] | 0x8000000000000000,&local_1b0
                             );
                *(undefined8 *)(puVar15 + 1) = uVar17;
                __os_log_impl(0x100000000,pOVar14,(uint)plVar12 & 0xff,
                              "Accessing Environment<%s>\'s value outside of being installed on a View. This will always read the default value and will not update."
                              ,puVar15,0xc);
                FUN_100009f08(lVar24);
                _swift_slowDealloc(lVar24,0xffffffffffffffff,0xffffffffffffffff);
                _swift_slowDealloc(puVar15,0xffffffffffffffff,0xffffffffffffffff);
              }
            }
            EVar18 = SwiftUI::EnvironmentValues::typeMetadataAccessor();
            lVar16 = *(long *)(EVar18.unknown + -8);
            (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar16 + 0x40));
            lVar24 = lVar26 - (extraout_x8_13 + 0xfU & 0xfffffffffffffff0);
            SwiftUI::EnvironmentValues::init();
            _swift_getAtKeyPath(&local_1b0,lVar24,lVar23);
            FUN_100018308(&local_100,FUN_1000153a4);
            (**(code **)(lVar16 + 8))(lVar24,EVar18.unknown);
            FUN_100018308(&local_100,FUN_1000153a4);
            puVar8 = local_1e8;
          }
          lVar23 = local_1b0;
          _swift_bridgeObjectRelease(lStack_190);
        }
      }
      else if (bVar6 == 5) {
        lStack_c8 = unaff_x20[0x1d];
        lVar23 = unaff_x20[0x1c];
        local_c0 = (char)unaff_x20[0x1e];
        local_d0 = lVar23;
        if (local_c0 == '\x01') {
          FUN_10014de8c(&local_d0);
        }
        else {
          bVar6 = Swift::_stdlib_isOSVersionAtLeastOrVariantVersionAtLeast(0xb,0,0,0xe,0,0);
          FUN_10014de5c(&local_d0);
          lVar24 = lVar23;
          _swift_retain();
          static_(extension_in_os):__C.os_log_type_t.fault.getter_:___C.os_log_type_t::_get_fault();
          pOVar14 = SwiftUI::Log::get_runtimeIssuesLog((Log)(__int8)lVar24);
          if ((bVar6 & 1) == 0) {
            os::_os_log(lVar24,0x100000000,pOVar14,
                        "Accessing Environment\'s value outside of being installed on a View. This will always read the default value and will not update."
                        ,0x80,2,PTR___swiftEmptyArrayStorage_1007028e8);
          }
          else {
            pOVar13 = pOVar14;
            _os_log_type_enabled(pOVar14,(uint)lVar24 & 0xff);
            if (((ulong)pOVar13 & 1) != 0) {
              puVar15 = (undefined4 *)0xc;
              _swift_slowAlloc(0xc,0xffffffffffffffff);
              lVar16 = 0x20;
              _swift_slowAlloc(0x20,0xffffffffffffffff);
              *puVar15 = (int)local_200;
              uVar17 = 0xd000000000000017;
              local_1e0 = lVar16;
              FUN_10018db6c(0xd000000000000017,(ulong)local_2a0[4] | 0x8000000000000000,&local_1e0);
              *(undefined8 *)(puVar15 + 1) = uVar17;
              __os_log_impl(0x100000000,pOVar14,(uint)lVar24 & 0xff,
                            "Accessing Environment<%s>\'s value outside of being installed on a View. This will always read the default value and will not update."
                            ,puVar15,0xc);
              FUN_100009f08(lVar16);
              _swift_slowDealloc(lVar16,0xffffffffffffffff,0xffffffffffffffff);
              _swift_slowDealloc(puVar15,0xffffffffffffffff,0xffffffffffffffff);
            }
          }
          EVar18 = SwiftUI::EnvironmentValues::typeMetadataAccessor();
          lVar16 = *(long *)(EVar18.unknown + -8);
          (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar16 + 0x40));
          lVar24 = lVar26 - (extraout_x8_12 + 0xfU & 0xfffffffffffffff0);
          SwiftUI::EnvironmentValues::init();
          _swift_getAtKeyPath(&local_1b0,lVar24,lVar23);
          FUN_10014de8c(&local_d0);
          (**(code **)(lVar16 + 8))(lVar24,EVar18.unknown);
          plVar12 = &local_d0;
LAB_10014d648:
          FUN_10014de8c(plVar12);
          puVar8 = local_1e8;
          lVar23 = local_1b0;
        }
      }
      else {
        lStack_78 = unaff_x20[0x1a];
        lVar23 = unaff_x20[0x19];
        local_70 = (char)unaff_x20[0x1b];
        local_80 = lVar23;
        if (local_70 != '\x01') {
          bVar6 = Swift::_stdlib_isOSVersionAtLeastOrVariantVersionAtLeast(0xb,0,0,0xe,0,0);
          FUN_10014de5c(&local_80);
          lVar24 = lVar23;
          _swift_retain();
          static_(extension_in_os):__C.os_log_type_t.fault.getter_:___C.os_log_type_t::_get_fault();
          pOVar14 = SwiftUI::Log::get_runtimeIssuesLog((Log)(__int8)lVar24);
          if ((bVar6 & 1) == 0) {
            os::_os_log(lVar24,0x100000000,pOVar14,
                        "Accessing Environment\'s value outside of being installed on a View. This will always read the default value and will not update."
                        ,0x80,2,PTR___swiftEmptyArrayStorage_1007028e8);
          }
          else {
            pOVar13 = pOVar14;
            _os_log_type_enabled(pOVar14,(uint)lVar24 & 0xff);
            if (((ulong)pOVar13 & 1) != 0) {
              puVar15 = (undefined4 *)0xc;
              _swift_slowAlloc(0xc,0xffffffffffffffff);
              lVar16 = 0x20;
              _swift_slowAlloc(0x20,0xffffffffffffffff);
              *puVar15 = (int)local_200;
              uVar17 = 0xd000000000000016;
              local_1e0 = lVar16;
              FUN_10018db6c(0xd000000000000016,(ulong)local_270 | 0x8000000000000000,&local_1e0);
              *(undefined8 *)(puVar15 + 1) = uVar17;
              __os_log_impl(0x100000000,pOVar14,(uint)lVar24 & 0xff,
                            "Accessing Environment<%s>\'s value outside of being installed on a View. This will always read the default value and will not update."
                            ,puVar15,0xc);
              FUN_100009f08(lVar16);
              _swift_slowDealloc(lVar16,0xffffffffffffffff,0xffffffffffffffff);
              _swift_slowDealloc(puVar15,0xffffffffffffffff,0xffffffffffffffff);
            }
          }
          EVar18 = SwiftUI::EnvironmentValues::typeMetadataAccessor();
          lVar16 = *(long *)(EVar18.unknown + -8);
          (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar16 + 0x40));
          lVar24 = lVar26 - (extraout_x8_14 + 0xfU & 0xfffffffffffffff0);
          SwiftUI::EnvironmentValues::init();
          _swift_getAtKeyPath(&local_1b0,lVar24,lVar23);
          FUN_10014de8c(&local_80);
          (**(code **)(lVar16 + 8))(lVar24,EVar18.unknown);
          plVar12 = &local_80;
          goto LAB_10014d648;
        }
        FUN_10014de8c(&local_80);
      }
      bVar5 = SCARRY8(lVar21,lVar23);
      lVar21 = lVar21 + lVar23;
      if (bVar5) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x10014d9cc);
        (*pcVar4)();
      }
      lVar22 = lVar22 + 1;
      lVar25 = lVar25 + -1;
    } while (lVar25 != 0);
    _swift_bridgeObjectRelease(puVar8);
  }
  _swift_bridgeObjectRelease(puVar8);
  lVar22 = local_208;
  lVar25 = local_260;
  FUN_100009848(local_208,local_260,&DAT_100769350);
  iVar3 = *(int *)(local_268 + 0x24);
  *(undefined8 *)(lVar25 + iVar3) = local_210;
  ((undefined8 *)(lVar25 + iVar3))[1] = lVar21;
  FUN_100009a38(lVar22,&DAT_100769350);
  puVar8 = &DAT_100620ca0;
  _swift_getKeyPath();
  IVar19 = SwiftUI::Namespace::get_wrappedValue((undefined *)unaff_x20[0x2b]);
  lVar21 = local_250;
  FUN_100009848(lVar25,local_250,&DAT_100769348);
  iVar3 = *(int *)(local_258 + 0x24);
  *(undefined8 *)(lVar21 + iVar3) = puVar8;
  ((undefined8 *)(lVar21 + iVar3))[1] = IVar19.unknown;
  FUN_100009a38(lVar25,&DAT_100769348);
  puVar8 = &DAT_100620cc8;
  _swift_getKeyPath();
  lVar22 = *unaff_x20;
  puVar27 = &DAT_100620cf0;
  _swift_getKeyPath(&DAT_100620cf0);
  puVar20 = &DAT_10075e688;
  local_1b0 = lVar22;
  FUN_100002a04(&DAT_10075e688,FUN_1001105b4,&TargetProtocolConformanceDescriptor_10061daa4);
  Observation::ObservationRegistrar::_access(&local_1b0,puVar27,puVar20);
  _swift_release(puVar27);
  lVar25 = local_240;
  uVar2 = *(undefined1 *)(lVar22 + 0x79);
  FUN_100009848(lVar21,local_240,&DAT_100769340);
  iVar3 = *(int *)(local_248 + 0x24);
  *(undefined8 *)(lVar25 + iVar3) = puVar8;
  *(undefined1 *)((undefined8 *)(lVar25 + iVar3) + 1) = uVar2;
  FUN_100009a38(lVar21,&DAT_100769340);
  puVar8 = &DAT_100620d18;
  puVar9 = puVar8;
  _swift_getKeyPath();
  puVar27 = &DAT_100712f08;
  _swift_allocObject(&DAT_100712f08,0x241,7);
  _memcpy(puVar27 + 0x10,unaff_x20,0x231);
  lVar21 = local_230;
  FUN_100009848(lVar25,local_230,&DAT_100769338);
  puVar20 = (undefined8 *)(lVar21 + *(int *)(local_238 + 0x24));
  *puVar20 = puVar9;
  puVar20[1] = FUN_10014de4c;
  puVar20[2] = puVar27;
  FUN_1000bb030();
  FUN_100009a38(lVar25,&DAT_100769338);
  _swift_getKeyPath();
  puVar27 = &DAT_100712f30;
  _swift_allocObject(&DAT_100712f30,0x241,7);
  _memcpy(puVar27 + 0x10,unaff_x20,0x231);
  lVar25 = local_220;
  FUN_100009848(lVar21,local_220,&DAT_100769330);
  puVar20 = (undefined8 *)(lVar25 + *(int *)(local_228 + 0x24));
  *puVar20 = puVar8;
  puVar20[1] = FUN_10014de54;
  puVar20[2] = puVar27;
  FUN_1000bb030();
  FUN_100009a38(lVar21,&DAT_100769330);
  puVar8 = &DAT_100769378;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar8 + -8) + 0x40));
  lVar26 = lVar26 - (extraout_x8_15 + 0xfU & 0xfffffffffffffff0);
  uVar1 = *(undefined4 *)
           PTR___enum_case_for_SwiftUI_ColorScheme_dark_SwiftUI_ColorScheme_Type___>_SwiftUI_ColorScheme_1006ff4c0
  ;
  CVar7 = SwiftUI::ColorScheme::typeMetadataAccessor();
  lVar21 = CONCAT71(extraout_var,CVar7.value);
  lVar22 = *(long *)(lVar21 + -8);
  (**(code **)(lVar22 + 0x68))(lVar26,uVar1,lVar21);
  (**(code **)(lVar22 + 0x38))(lVar26,0,1,lVar21);
  puVar8 = &DAT_100769380;
  FUN_1000025c4();
  lVar21 = local_218;
  FUN_100009848(lVar26,local_218 + *(int *)(puVar8 + 0x24),&DAT_100769378);
  FUN_100009848(lVar25,lVar21,&DAT_100769328);
  FUN_100009a38(lVar26,&DAT_100769378);
  FUN_100009a38(lVar25,&DAT_100769328);
  return;
}

