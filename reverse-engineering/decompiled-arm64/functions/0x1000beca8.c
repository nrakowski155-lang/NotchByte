// rea decompile_all
// name: FUN_1000beca8
// address: 0x1000beca8
// body: available
// range: 0x1000beca8-0x1000bf09f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_1000beca8(long param_1,undefined8 param_2,long param_3,long param_4)

{
  code *pcVar1;
  bool bVar2;
  byte bVar3;
  undefined8 *puVar4;
  OS_os_log *pOVar5;
  OS_os_log *pOVar6;
  undefined4 *puVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  EnvironmentValues EVar10;
  long lVar11;
  long extraout_x8;
  ulong uVar12;
  ulong *puVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  long lVar17;
  undefined8 uVar18;
  undefined1 auStack_110 [8];
  long local_108;
  undefined8 local_100;
  long local_e8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined4 local_98;
  undefined2 local_94;
  undefined1 local_92;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 local_78;
  
  local_e8 = 0;
  puVar13 = (ulong *)(param_3 + 0x38);
  uVar12 = 1L << ((ulong)*(byte *)(param_3 + 0x20) & 0x3f);
  uVar14 = 0xffffffffffffffff;
  if ((long)uVar12 < 0x40) {
    uVar14 = ~(-1L << (uVar12 & 0x3f));
  }
  uVar14 = uVar14 & *puVar13;
  uVar12 = uVar12 + 0x3f >> 6;
  local_108 = param_3 + 0x58;
  lVar17 = 0;
  local_100 = param_2;
  do {
    if (uVar14 == 0) {
      lVar11 = lVar17 + 1;
      if (SCARRY8(lVar17,1)) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1,0x1000bf0a0);
        (*pcVar1)();
      }
      if ((long)uVar12 <= lVar11) {
LAB_1000bf060:
        _swift_retain(param_3);
        FUN_1001b7574(param_1,local_100,local_e8,param_3);
        return;
      }
      uVar14 = puVar13[lVar11];
      if (uVar14 == 0) {
        lVar11 = lVar17 + 2;
        if ((long)uVar12 <= lVar11) goto LAB_1000bf060;
        uVar14 = puVar13[lVar11];
        if (uVar14 == 0) {
          lVar11 = lVar17 + 3;
          if ((long)uVar12 <= lVar11) goto LAB_1000bf060;
          uVar14 = puVar13[lVar11];
          if (uVar14 == 0) {
            do {
              lVar11 = lVar17;
              if ((long)uVar12 <= lVar11 + 4) goto LAB_1000bf060;
              uVar14 = *(ulong *)(local_108 + lVar11 * 8);
              lVar17 = lVar11 + 1;
            } while (uVar14 == 0);
            lVar11 = lVar11 + 4;
          }
        }
      }
      uVar16 = (uVar14 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar14 & 0x5555555555555555) << 1;
      uVar16 = (uVar16 & 0xcccccccccccccccc) >> 2 | (uVar16 & 0x3333333333333333) << 2;
      uVar16 = (uVar16 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar16 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar16 = (uVar16 & 0xff00ff00ff00ff00) >> 8 | (uVar16 & 0xff00ff00ff00ff) << 8;
      uVar16 = (uVar16 & 0xffff0000ffff0000) >> 0x10 | (uVar16 & 0xffff0000ffff) << 0x10;
      uVar14 = uVar14 - 1 & uVar14;
      uVar16 = LZCOUNT(uVar16 >> 0x20 | uVar16 << 0x20) | lVar11 << 6;
    }
    else {
      uVar16 = (uVar14 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar14 & 0x5555555555555555) << 1;
      uVar16 = (uVar16 & 0xcccccccccccccccc) >> 2 | (uVar16 & 0x3333333333333333) << 2;
      uVar16 = (uVar16 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar16 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar16 = (uVar16 & 0xff00ff00ff00ff00) >> 8 | (uVar16 & 0xff00ff00ff00ff) << 8;
      uVar16 = (uVar16 & 0xffff0000ffff0000) >> 0x10 | (uVar16 & 0xffff0000ffff) << 0x10;
      uVar14 = uVar14 - 1 & uVar14;
      uVar16 = LZCOUNT(uVar16 >> 0x20 | uVar16 << 0x20) | lVar17 << 6;
      lVar11 = lVar17;
    }
    uVar15 = (ulong)*(byte *)(*(long *)(param_3 + 0x30) + uVar16);
    uStack_88 = *(undefined8 *)(param_4 + 0x70);
    uVar18 = *(undefined8 *)(param_4 + 0x68);
    uVar8 = *(undefined8 *)(param_4 + 0x80);
    uStack_80 = *(undefined8 *)(param_4 + 0x78);
    local_78._7_1_ = (char)((ulong)uVar8 >> 0x38);
    local_90 = uVar18;
    local_78 = uVar8;
    if (local_78._7_1_ == '\x01') {
      local_78._4_2_ = (undefined2)((ulong)uVar8 >> 0x20);
      local_78._0_4_ = (undefined4)uVar8;
      local_98 = (undefined4)local_78;
      local_94 = local_78._4_2_;
      local_78._6_1_ = (undefined1)((ulong)uVar8 >> 0x30);
      local_92 = local_78._6_1_;
      local_b0 = uVar18;
      local_a8 = uStack_88;
      uStack_a0 = uStack_80;
      FUN_1000bf4d8(&local_90,FUN_1000110d4);
    }
    else {
      bVar3 = Swift::_stdlib_isOSVersionAtLeastOrVariantVersionAtLeast(0xb,0,0,0xe,0,0);
      FUN_1000bf4d8(&local_90,FUN_1000110d4);
      puVar4 = &local_90;
      FUN_1000bf4d8(puVar4,FUN_1000110d4);
      static_(extension_in_os):__C.os_log_type_t.fault.getter_:___C.os_log_type_t::_get_fault();
      pOVar5 = SwiftUI::Log::get_runtimeIssuesLog((Log)(__int8)puVar4);
      if ((bVar3 & 1) == 0) {
        os::_os_log(puVar4,0x100000000,pOVar5,
                    "Accessing Environment\'s value outside of being installed on a View. This will always read the default value and will not update."
                    ,0x80,2,PTR___swiftEmptyArrayStorage_1007028e8);
      }
      else {
        pOVar6 = pOVar5;
        _os_log_type_enabled(pOVar5,(uint)puVar4 & 0xff);
        if (((ulong)pOVar6 & 1) != 0) {
          puVar7 = (undefined4 *)0xc;
          _swift_slowAlloc(0xc,0xffffffffffffffff);
          uVar8 = 0x20;
          _swift_slowAlloc(0x20,0xffffffffffffffff);
          *puVar7 = 0x8200102;
          uVar9 = 0xd000000000000016;
          local_b0 = uVar8;
          FUN_10018db6c(0xd000000000000016,0x80000001005a5310,&local_b0);
          *(undefined8 *)(puVar7 + 1) = uVar9;
          __os_log_impl(0x100000000,pOVar5,(uint)puVar4 & 0xff,
                        "Accessing Environment<%s>\'s value outside of being installed on a View. This will always read the default value and will not update."
                        ,puVar7,0xc);
          FUN_100009f08(uVar8);
          _swift_slowDealloc(uVar8,0xffffffffffffffff,0xffffffffffffffff);
          _swift_slowDealloc(puVar7,0xffffffffffffffff,0xffffffffffffffff);
        }
      }
      EVar10 = SwiftUI::EnvironmentValues::typeMetadataAccessor();
      lVar17 = *(long *)(EVar10.unknown + -8);
      (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar17 + 0x40));
      SwiftUI::EnvironmentValues::init();
      _swift_getAtKeyPath(&local_b0,auStack_110 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),uVar18)
      ;
      FUN_1000bf4d8(&local_90,FUN_1000111f8);
      (**(code **)(lVar17 + 8))
                (auStack_110 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),EVar10.unknown);
      FUN_1000bf4d8(&local_90,FUN_1000111f8);
    }
    uVar18 = uStack_a0;
    FUN_1001ab2ec(uVar15,uStack_a0);
    _swift_bridgeObjectRelease(uVar18);
    lVar17 = lVar11;
    if ((uVar15 & 1) != 0) {
      uVar15 = uVar16 >> 3 & 0x1ffffffffffffff8;
      *(ulong *)(param_1 + uVar15) = *(ulong *)(param_1 + uVar15) | 1L << (uVar16 & 0x3f);
      bVar2 = SCARRY8(local_e8,1);
      local_e8 = local_e8 + 1;
      if (bVar2) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1,0x1000bf060);
        (*pcVar1)();
      }
    }
  } while( true );
}

