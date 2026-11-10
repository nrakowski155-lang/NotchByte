// rea decompile_all
// name: FUN_1004eb284
// address: 0x1004eb284
// body: available
// range: 0x1004eb284-0x1004ebfcb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004eb284(undefined8 param_1,char *param_2,_StringGuts param_3)

{
  code *pcVar1;
  Identifier IVar2;
  bool bVar3;
  undefined *puVar4;
  undefined7 extraout_var;
  Calendar CVar6;
  char *pcVar7;
  char *pcVar8;
  _StringGuts _Var9;
  _StringGuts _Var10;
  void *pvVar11;
  _StringComparisonResult expecting;
  char *pcVar12;
  void *pvVar13;
  long extraout_x8;
  long lVar14;
  long extraout_x8_00;
  code *pcVar15;
  long extraout_x12;
  long extraout_x12_00;
  long extraout_x12_01;
  long extraout_x12_02;
  long extraout_x12_03;
  long extraout_x12_04;
  long extraout_x12_05;
  long extraout_x12_06;
  long extraout_x12_07;
  long extraout_x12_08;
  long extraout_x12_09;
  long extraout_x12_10;
  long extraout_x12_11;
  long extraout_x12_12;
  long extraout_x12_13;
  long extraout_x12_14;
  long lVar16;
  undefined *puVar17;
  undefined *puVar18;
  undefined *puVar19;
  String SVar20;
  String SVar21;
  String SVar22;
  String SVar23;
  String SVar24;
  String SVar25;
  String SVar26;
  String SVar27;
  String SVar28;
  String SVar29;
  String SVar30;
  String separator;
  undefined *local_120;
  undefined *local_118;
  undefined *local_110;
  undefined *local_108;
  undefined *local_100;
  undefined *local_f8;
  long local_f0;
  undefined *local_e8;
  undefined *local_e0;
  undefined *local_d8;
  undefined *local_d0;
  undefined *local_c8;
  undefined *local_c0;
  undefined *local_b8;
  undefined *local_b0;
  undefined *local_a8;
  undefined8 local_a0;
  code *local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  long lVar5;
  
  puVar4 = (undefined *)0x0;
  local_a0 = param_1;
  FUN_1004cc158();
  local_f8 = puVar4;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  lVar14 = (long)&local_120 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  local_f0 = lVar14;
  IVar2 = Foundation::Calendar::Identifier::typeMetadataAccessor();
  lVar5 = CONCAT71(extraout_var,IVar2.value);
  lVar16 = *(long *)(lVar5 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar16 + 0x40));
  puVar4 = (undefined *)(lVar14 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0));
  local_100 = puVar4;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar4 = puVar4 + -extraout_x12;
  local_108 = puVar4;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar4 = puVar4 + -extraout_x12_00;
  local_110 = puVar4;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar4 = puVar4 + -extraout_x12_01;
  local_118 = puVar4;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar4 = puVar4 + -extraout_x12_02;
  local_120 = puVar4;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar4 = puVar4 + -extraout_x12_03;
  local_e8 = puVar4;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar4 = puVar4 + -extraout_x12_04;
  local_e0 = puVar4;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar4 = puVar4 + -extraout_x12_05;
  local_d8 = puVar4;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar4 = puVar4 + -extraout_x12_06;
  local_d0 = puVar4;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar4 = puVar4 + -extraout_x12_07;
  local_c8 = puVar4;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar4 = puVar4 + -extraout_x12_08;
  local_c0 = puVar4;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar4 = puVar4 + -extraout_x12_09;
  local_b8 = puVar4;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar4 = puVar4 + -extraout_x12_10;
  local_b0 = puVar4;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  local_a8 = puVar4 + -extraout_x12_11;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar17 = puVar4 + -extraout_x12_11 + -extraout_x12_12;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar18 = puVar17 + -extraout_x12_13;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar4 = puVar18 + -extraout_x12_14;
  puVar19 = (undefined *)
            (ulong)*(uint *)
                    PTR___enum_case_for_Foundation_Calendar_Identifier_gregorian_Foundation_Calendar_Identifier_Type___>_Foundation_Calendar_Identifier_1006fd9f8
  ;
  local_98 = *(code **)(lVar16 + 0x68);
  _Var10.unknown = puVar4;
  _Var9.unknown = puVar19;
  (*local_98)(puVar4,puVar19,lVar5);
  FUN_1004eae7c();
  pcVar15 = *(code **)(lVar16 + 8);
  (*pcVar15)(puVar4,lVar5);
  if ((_Var10.unknown == param_2) && (_Var9.unknown == param_3.unknown)) {
    _swift_bridgeObjectRelease(param_3.unknown);
    param_3.unknown = _Var9.unknown;
LAB_1004eb5b8:
    pcVar15 = local_98;
    _swift_bridgeObjectRelease(param_3.unknown);
    (*pcVar15)(local_a0,puVar19,lVar5);
    return;
  }
  expecting.value = (__int8)param_2;
  bVar3 = Swift::_stringCompareWithSmolCheck(_Var10,_Var9,expecting);
  _swift_bridgeObjectRelease(_Var9.unknown);
  pcVar1 = local_98;
  if (bVar3) goto LAB_1004eb5b8;
  puVar4 = (undefined *)
           (ulong)*(uint *)
                   PTR___enum_case_for_Foundation_Calendar_Identifier_buddhist_Foundation_Calendar_Identifier_Type___>_Foundation_Calendar_Identifier_1006fd9e8
  ;
  _Var10.unknown = puVar18;
  _Var9.unknown = puVar4;
  (*local_98)(puVar18,puVar4,lVar5);
  FUN_1004eae7c();
  (*pcVar15)(puVar18,lVar5);
  if ((_Var10.unknown == param_2) && (_Var9.unknown == param_3.unknown)) {
    _swift_bridgeObjectRelease(param_3.unknown);
    param_3.unknown = _Var9.unknown;
  }
  else {
    bVar3 = Swift::_stringCompareWithSmolCheck(_Var10,_Var9,expecting);
    _swift_bridgeObjectRelease(_Var9.unknown);
    if (!bVar3) {
      puVar4 = (undefined *)
               (ulong)*(uint *)
                       PTR___enum_case_for_Foundation_Calendar_Identifier_chinese_Foundation_Calendar_Identifier_Type___>_Foundation_Calendar_Identifier_1006fd9c8
      ;
      _Var10.unknown = puVar17;
      _Var9.unknown = puVar4;
      (*pcVar1)(puVar17,puVar4,lVar5);
      FUN_1004eae7c();
      (*pcVar15)(puVar17,lVar5);
      if ((_Var10.unknown == param_2) && (_Var9.unknown == param_3.unknown)) {
        _swift_bridgeObjectRelease(param_3.unknown);
        param_3.unknown = _Var9.unknown;
      }
      else {
        bVar3 = Swift::_stringCompareWithSmolCheck(_Var10,_Var9,expecting);
        _swift_bridgeObjectRelease(_Var9.unknown);
        puVar17 = local_a8;
        if (!bVar3) {
          puVar4 = (undefined *)
                   (ulong)*(uint *)
                           PTR___enum_case_for_Foundation_Calendar_Identifier_coptic_Foundation_Calendar_Identifier_Type___>_Foundation_Calendar_Identifier_1006fd9b0
          ;
          _Var10.unknown = local_a8;
          _Var9.unknown = puVar4;
          (*pcVar1)(local_a8,puVar4,lVar5);
          FUN_1004eae7c();
          (*pcVar15)(puVar17,lVar5);
          if ((_Var10.unknown == param_2) && (_Var9.unknown == param_3.unknown)) {
            _swift_bridgeObjectRelease(param_3.unknown);
            param_3.unknown = _Var9.unknown;
          }
          else {
            bVar3 = Swift::_stringCompareWithSmolCheck(_Var10,_Var9,expecting);
            _swift_bridgeObjectRelease(_Var9.unknown);
            puVar17 = local_b0;
            if (!bVar3) {
              puVar4 = (undefined *)
                       (ulong)*(uint *)
                               PTR___enum_case_for_Foundation_Calendar_Identifier_ethiopicAmeteMihret_Foundation_Calendar_Identifier_Type___>_Foundation_Calendar_Identifier_1006fd9a0
              ;
              _Var10.unknown = local_b0;
              _Var9.unknown = puVar4;
              (*pcVar1)(local_b0,puVar4,lVar5);
              FUN_1004eae7c();
              (*pcVar15)(puVar17,lVar5);
              if ((_Var10.unknown == param_2) && (_Var9.unknown == param_3.unknown)) {
LAB_1004eb814:
                _swift_bridgeObjectRelease(param_3.unknown);
                param_3.unknown = _Var9.unknown;
              }
              else {
                bVar3 = Swift::_stringCompareWithSmolCheck(_Var10,_Var9,expecting);
                _swift_bridgeObjectRelease(_Var9.unknown);
                puVar17 = local_b8;
                if (!bVar3) {
                  puVar4 = (undefined *)
                           (ulong)*(uint *)
                                   PTR___enum_case_for_Foundation_Calendar_Identifier_ethiopicAmeteAlem_Foundation_Calendar_Identifier_Type___>_Foundation_Calendar_Identifier_1006fd998
                  ;
                  _Var10.unknown = local_b8;
                  _Var9.unknown = puVar4;
                  (*pcVar1)(local_b8,puVar4,lVar5);
                  FUN_1004eae7c();
                  (*pcVar15)(puVar17,lVar5);
                  if ((_Var10.unknown == param_2) && (_Var9.unknown == param_3.unknown))
                  goto LAB_1004eb814;
                  bVar3 = Swift::_stringCompareWithSmolCheck(_Var10,_Var9,expecting);
                  _swift_bridgeObjectRelease(_Var9.unknown);
                  puVar17 = local_c0;
                  if (!bVar3) {
                    puVar4 = (undefined *)
                             (ulong)*(uint *)
                                     PTR___enum_case_for_Foundation_Calendar_Identifier_hebrew_Foundation_Calendar_Identifier_Type___>_Foundation_Calendar_Identifier_1006fd9b8
                    ;
                    _Var10.unknown = local_c0;
                    _Var9.unknown = puVar4;
                    (*pcVar1)(local_c0,puVar4,lVar5);
                    FUN_1004eae7c();
                    (*pcVar15)(puVar17,lVar5);
                    if ((_Var10.unknown == param_2) && (_Var9.unknown == param_3.unknown))
                    goto LAB_1004eb814;
                    bVar3 = Swift::_stringCompareWithSmolCheck(_Var10,_Var9,expecting);
                    _swift_bridgeObjectRelease(_Var9.unknown);
                    puVar17 = local_c8;
                    if (!bVar3) {
                      puVar4 = (undefined *)
                               (ulong)*(uint *)
                                       PTR___enum_case_for_Foundation_Calendar_Identifier_iso8601_Foundation_Calendar_Identifier_Type___>_Foundation_Calendar_Identifier_1006fd9d8
                      ;
                      _Var10.unknown = local_c8;
                      _Var9.unknown = puVar4;
                      (*pcVar1)(local_c8,puVar4,lVar5);
                      FUN_1004eae7c();
                      (*pcVar15)(puVar17,lVar5);
                      if ((_Var10.unknown == param_2) && (_Var9.unknown == param_3.unknown)) {
                        _swift_bridgeObjectRelease(param_3.unknown);
                        param_3.unknown = _Var9.unknown;
                      }
                      else {
                        bVar3 = Swift::_stringCompareWithSmolCheck(_Var10,_Var9,expecting);
                        _swift_bridgeObjectRelease(_Var9.unknown);
                        puVar17 = local_d0;
                        if (!bVar3) {
                          puVar4 = (undefined *)
                                   (ulong)*(uint *)
                                           PTR___enum_case_for_Foundation_Calendar_Identifier_indian_Foundation_Calendar_Identifier_Type___>_Foundation_Calendar_Identifier_1006fd9c0
                          ;
                          _Var10.unknown = local_d0;
                          _Var9.unknown = puVar4;
                          (*local_98)(local_d0,puVar4,lVar5);
                          FUN_1004eae7c();
                          (*pcVar15)(puVar17,lVar5);
                          if ((_Var10.unknown == param_2) && (_Var9.unknown == param_3.unknown)) {
LAB_1004eba40:
                            _swift_bridgeObjectRelease(param_3.unknown);
                            param_3.unknown = _Var9.unknown;
                          }
                          else {
                            bVar3 = Swift::_stringCompareWithSmolCheck(_Var10,_Var9,expecting);
                            _swift_bridgeObjectRelease(_Var9.unknown);
                            puVar17 = local_d8;
                            if (!bVar3) {
                              puVar4 = (undefined *)
                                       (ulong)*(uint *)
                                               PTR___enum_case_for_Foundation_Calendar_Identifier_islamic_Foundation_Calendar_Identifier_Type___>_Foundation_Calendar_Identifier_1006fd9d0
                              ;
                              _Var10.unknown = local_d8;
                              _Var9.unknown = puVar4;
                              (*local_98)(local_d8,puVar4,lVar5);
                              FUN_1004eae7c();
                              (*pcVar15)(puVar17,lVar5);
                              if ((_Var10.unknown == param_2) && (_Var9.unknown == param_3.unknown))
                              goto LAB_1004eba40;
                              bVar3 = Swift::_stringCompareWithSmolCheck(_Var10,_Var9,expecting);
                              _swift_bridgeObjectRelease(_Var9.unknown);
                              puVar17 = local_e0;
                              if (!bVar3) {
                                puVar4 = (undefined *)
                                         (ulong)*(uint *)
                                                 PTR___enum_case_for_Foundation_Calendar_Identifier_islamicCivil_Foundation_Calendar_Identifier_Type___>_Foundation_Calendar_Identifier_1006fd978
                                ;
                                _Var10.unknown = local_e0;
                                _Var9.unknown = puVar4;
                                (*local_98)(local_e0,puVar4,lVar5);
                                FUN_1004eae7c();
                                (*pcVar15)(puVar17,lVar5);
                                if ((_Var10.unknown == param_2) &&
                                   (_Var9.unknown == param_3.unknown)) goto LAB_1004eba40;
                                bVar3 = Swift::_stringCompareWithSmolCheck(_Var10,_Var9,expecting);
                                _swift_bridgeObjectRelease(_Var9.unknown);
                                puVar17 = local_e8;
                                if (!bVar3) {
                                  puVar4 = (undefined *)
                                           (ulong)*(uint *)
                                                  PTR___enum_case_for_Foundation_Calendar_Identifier_japanese_Foundation_Calendar_Identifier_Type___>_Foundation_Calendar_Identifier_1006fd9f0
                                  ;
                                  _Var10.unknown = local_e8;
                                  _Var9.unknown = puVar4;
                                  (*local_98)(local_e8,puVar4,lVar5);
                                  FUN_1004eae7c();
                                  (*pcVar15)(puVar17,lVar5);
                                  if ((_Var10.unknown == param_2) &&
                                     (_Var9.unknown == param_3.unknown)) goto LAB_1004eba40;
                                  bVar3 = Swift::_stringCompareWithSmolCheck(_Var10,_Var9,expecting)
                                  ;
                                  _swift_bridgeObjectRelease(_Var9.unknown);
                                  puVar17 = local_120;
                                  if (!bVar3) {
                                    puVar4 = (undefined *)
                                             (ulong)*(uint *)
                                                  PTR___enum_case_for_Foundation_Calendar_Identifier_persian_Foundation_Calendar_Identifier_Type___>_Foundation_Calendar_Identifier_1006fd9e0
                                    ;
                                    _Var10.unknown = local_120;
                                    _Var9.unknown = puVar4;
                                    (*local_98)(local_120,puVar4,lVar5);
                                    FUN_1004eae7c();
                                    (*pcVar15)(puVar17,lVar5);
                                    if ((_Var10.unknown == param_2) &&
                                       (_Var9.unknown == param_3.unknown)) goto LAB_1004eba40;
                                    bVar3 = Swift::_stringCompareWithSmolCheck
                                                      (_Var10,_Var9,expecting);
                                    _swift_bridgeObjectRelease(_Var9.unknown);
                                    puVar17 = local_118;
                                    if (!bVar3) {
                                      puVar4 = (undefined *)
                                               (ulong)*(uint *)
                                                  PTR___enum_case_for_Foundation_Calendar_Identifier_republicOfChina_Foundation_Calendar_Identifier_Type___>_Foundation_Calendar_Identifier_1006fd988
                                      ;
                                      _Var10.unknown = local_118;
                                      _Var9.unknown = puVar4;
                                      (*local_98)(local_118,puVar4,lVar5);
                                      FUN_1004eae7c();
                                      (*pcVar15)(puVar17,lVar5);
                                      if ((_Var10.unknown == param_2) &&
                                         (_Var9.unknown == param_3.unknown)) goto LAB_1004eba40;
                                      bVar3 = Swift::_stringCompareWithSmolCheck
                                                        (_Var10,_Var9,expecting);
                                      _swift_bridgeObjectRelease(_Var9.unknown);
                                      puVar17 = local_110;
                                      if (!bVar3) {
                                        puVar4 = (undefined *)
                                                 (ulong)*(uint *)
                                                  PTR___enum_case_for_Foundation_Calendar_Identifier_islamicTabular_Foundation_Calendar_Identifier_Type___>_Foundation_Calendar_Identifier_1006fd980
                                        ;
                                        _Var10.unknown = local_110;
                                        _Var9.unknown = puVar4;
                                        (*local_98)(local_110,puVar4,lVar5);
                                        FUN_1004eae7c();
                                        (*pcVar15)(puVar17,lVar5);
                                        if ((_Var10.unknown == param_2) &&
                                           (_Var9.unknown == param_3.unknown)) goto LAB_1004eba40;
                                        bVar3 = Swift::_stringCompareWithSmolCheck
                                                          (_Var10,_Var9,expecting);
                                        _swift_bridgeObjectRelease(_Var9.unknown);
                                        puVar17 = local_108;
                                        if (!bVar3) {
                                          _Var10.unknown = local_108;
                                          _Var9.unknown = puVar4;
                                          (*local_98)(local_108,puVar4,lVar5);
                                          FUN_1004eae7c();
                                          (*pcVar15)(puVar17,lVar5);
                                          if ((_Var10.unknown == param_2) &&
                                             (_Var9.unknown == param_3.unknown)) goto LAB_1004eba40;
                                          bVar3 = Swift::_stringCompareWithSmolCheck
                                                            (_Var10,_Var9,expecting);
                                          _swift_bridgeObjectRelease(_Var9.unknown);
                                          puVar17 = local_100;
                                          if (!bVar3) {
                                            puVar4 = (undefined *)
                                                     (ulong)*(uint *)
                                                  PTR___enum_case_for_Foundation_Calendar_Identifier_islamicUmmAlQura_Foundation_Calendar_Identifier_Type___>_Foundation_Calendar_Identifier_1006fd990
                                            ;
                                            _Var10.unknown = local_100;
                                            _Var9.unknown = puVar4;
                                            (*local_98)(local_100,puVar4,lVar5);
                                            FUN_1004eae7c();
                                            (*pcVar15)(puVar17,lVar5);
                                            if ((_Var10.unknown == param_2) &&
                                               (_Var9.unknown == param_3.unknown))
                                            goto LAB_1004eba40;
                                            bVar3 = Swift::_stringCompareWithSmolCheck
                                                              (_Var10,_Var9,expecting);
                                            _swift_bridgeObjectRelease(_Var9.unknown);
                                            if (!bVar3) {
                                              if (DAT_10077a4f8 != -1) {
                                                _swift_once(&DAT_10077a4f8,FUN_1004fb7dc);
                                              }
                                              CVar6.unknown = local_f8;
                                              FUN_100009074(local_f8,&DAT_1007844a8);
                                              pvVar13 = (void *)0x0;
                                              _swift_beginAccess();
                                              lVar5 = local_f0;
                                              FUN_1004ad154(CVar6.unknown,local_f0);
                                              Foundation::Calendar::get_identifier(CVar6);
                                              CVar6 = Foundation::Calendar::typeMetadataAccessor();
                                              (**(code **)(*(long *)(CVar6.unknown + -8) + 8))
                                                        (lVar5,CVar6.unknown);
                                              pcVar7 = &DAT_10077a8a0;
                                              FUN_1001be828();
                                              _Var10.unknown = (undefined *)0x40;
                                              pcVar12 = (char *)0x7;
                                              _swift_allocObject();
                                              pcVar7[0x18] = '\x02';
                                              pcVar7[0x19] = '\0';
                                              pcVar7[0x1a] = '\0';
                                              pcVar7[0x1b] = '\0';
                                              pcVar7[0x1c] = '\0';
                                              pcVar7[0x1d] = '\0';
                                              pcVar7[0x1e] = '\0';
                                              pcVar7[0x1f] = '\0';
                                              pcVar7[0x10] = '\x01';
                                              pcVar7[0x11] = '\0';
                                              pcVar7[0x12] = '\0';
                                              pcVar7[0x13] = '\0';
                                              pcVar7[0x14] = '\0';
                                              pcVar7[0x15] = '\0';
                                              pcVar7[0x16] = '\0';
                                              pcVar7[0x17] = '\0';
                                              local_90 = 0;
                                              uStack_88 = 0xe000000000000000;
                                              Swift::_StringGuts::grow(0x3b,_Var10);
                                              SVar20.bridgeObject = (void *)0x80000001005c4040;
                                              SVar20.str = (char *)0xd000000000000015;
                                              SVar26.bridgeObject = pvVar13;
                                              SVar26.str = pcVar12;
                                              Swift::String::append(SVar20,SVar26);
                                              SVar21.bridgeObject = param_3.unknown;
                                              SVar21.str = param_2;
                                              SVar27.bridgeObject = pvVar13;
                                              SVar27.str = pcVar12;
                                              Swift::String::append(SVar21,SVar27);
                                              _swift_bridgeObjectRelease(param_3.unknown);
                                              pcVar8 = (char *)0xd000000000000021;
                                              pvVar11 = (void *)0x80000001005c4060;
                                              SVar22.bridgeObject = (void *)0x80000001005c4060;
                                              SVar22.str = (char *)0xd000000000000021;
                                              SVar28.bridgeObject = pvVar13;
                                              SVar28.str = pcVar12;
                                              Swift::String::append(SVar22,SVar28);
                                              FUN_1004eae7c();
                                              SVar23.bridgeObject = pvVar11;
                                              SVar23.str = pcVar8;
                                              SVar29.bridgeObject = pvVar13;
                                              SVar29.str = pcVar12;
                                              Swift::String::append(SVar23,SVar29);
                                              _swift_bridgeObjectRelease(pvVar11);
                                              SVar24.bridgeObject = (void *)0xe100000000000000;
                                              SVar24.str = (char *)0x29;
                                              SVar30.bridgeObject = pvVar13;
                                              SVar30.str = pcVar12;
                                              Swift::String::append(SVar24,SVar30);
                                              *(undefined **)(pcVar7 + 0x38) =
                                                   PTR___type_metadata_for_Swift_String_100701480;
                                              *(undefined8 *)(pcVar7 + 0x20) = local_90;
                                              *(undefined8 *)(pcVar7 + 0x28) = uStack_88;
                                              SVar25.bridgeObject = (void *)0x20;
                                              SVar25.str = pcVar7;
                                              separator.bridgeObject = (void *)0xa;
                                              separator.str = (char *)0xe100000000000000;
                                              Swift::_debugPrint(SVar25,separator);
                                              _swift_bridgeObjectRelease(pcVar7);
                                              return;
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                          _swift_bridgeObjectRelease(param_3.unknown);
                          goto LAB_1004eba88;
                        }
                      }
                      _swift_bridgeObjectRelease(param_3.unknown);
LAB_1004eba88:
                      (*local_98)(local_a0,puVar4,lVar5);
                      return;
                    }
                  }
                }
              }
              _swift_bridgeObjectRelease(param_3.unknown);
              goto LAB_1004eb66c;
            }
          }
          _swift_bridgeObjectRelease(param_3.unknown);
          goto LAB_1004eb66c;
        }
      }
      _swift_bridgeObjectRelease(param_3.unknown);
      goto LAB_1004eb66c;
    }
  }
  _swift_bridgeObjectRelease(param_3.unknown);
LAB_1004eb66c:
  (*pcVar1)(local_a0,puVar4,lVar5);
  return;
}

